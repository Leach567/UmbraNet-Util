#ifndef UMBRA_DEBUG_UTIL
#define UMBRA_DEBUG_UTIL
#include <random>
#include <stdio.h>
#include <stdarg.h>
#include <string>
#include <ctime>
#include <cassert>
#include <chrono>

#include "umbraTypes.h"

namespace UmbraDebug
{

	static const int MAX_BUFFER = 1000;
	inline std::string Date()
	{
		time_t now = time(0);
		char *dt = ctime(&now);
		tm *gmtm = gmtime(&now);
		dt = asctime(gmtm);
		return dt;
	};

	static long testStartTime = 0.0;
	static long testStopTime = 0.0;
	inline void StartTimer()
	{
		testStartTime = std::chrono::system_clock::now().time_since_epoch() / std::chrono::milliseconds(1);
	};
	inline void StopTimer()
	{
		testStopTime = std::chrono::system_clock::now().time_since_epoch() / std::chrono::milliseconds(1);
	};
	static inline long TimerDelta()
	{
		return testStopTime - testStartTime;
	};

#ifdef UMBRA_CPP_DEBUG_VERBOSE
	// TODO: Needs work
	inline void UmbraDebugOut(const char *_format, ...)
	{

		char _form[MAX_BUFFER];
		sprintf(_form, "+++ %s", _format);
		va_list _l;
		va_start(_l, _format);
		vprintf(_form, _l);
		va_end(_l);
	};
#endif

	inline void UmbraAssert(std::string fail_msg, bool _exp)
	{

		if (!_exp)
		{
			printf("UMBRA_ASSERT:: %s\n", fail_msg.c_str());
			std::terminate();
		};
	};
	/*
			inline std::string MatrixToString(const Umbra::UmbraMatrix &_mat, const int _lineLength = 20)
		{
			std::stringstream out;
			out << "UmbraMatrix[" << std::endl;
			for (unsigned int i = 0; i < _mat.size(); i++)
			{
				out << _mat[i] << ", ";
				if ((i % _lineLength) == 0 && (_mat.size() - 1) > i)
				{
					out << std::endl;
				};
			};
			out << "]" << std::endl;
			return out.str();
		};
			inline std::string MatrixToString(const float *const *_mat, const std::vector<int> &_sizeMap, const int _lineLength = 20)
		{
			std::stringstream out;
			out << "UmbraMatrix[" << std::endl;
			for (unsigned int i = 0; i < _sizeMap.size(); i++)
			{
				out << "::" << (i + 1) << "{";
				const float *_m = _mat[i];
				for (int j = 0; j < _sizeMap[i]; j++)
				{

					out << *(_m + j) << ", ";
					if ((j % _lineLength) == 0 && (_sizeMap[i] - 1) > j)
					{
						out << std::endl;
					};
				};
				out << "},";
			};
			out << "]" << std::endl;
			return out.str();
		};
	*/
}

#ifdef UMBRA_CPP_DEBUG_VERBOSE
#define printf UmbraDebug::UmbraDebugOut
#else
#define printf
#endif

#endif // UMBRA_DEBUG_UTIL
