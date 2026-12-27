#!/usr/bin/env -S bash
. `dirname ${BASH_SOURCE[0]}`/../umbraFormatUtil.bash

# Top-Level Repo Locations
export UMBRA_REPO_ROOT="/repos"
export UMBRA_BOOST_ROOT="${UMBRA_REPO_ROOT}/Umbra-Boost"
export UMBRA_MODEL_ROOT="${UMBRA_REPO_ROOT}/UmbraNet-Models"
export UMBRA_UTIL_ROOT="${UMBRA_REPO_ROOT}/UmbraNet-Util"
export UMBRA_PROJECT_ROOT="${UMBRA_REPO_ROOT}/UmbraNet-Projects"

# Other dirs
export UMBRA_DOCKER_ROOT="${UMBRA_UTIL_ROOT}/docker"
export UMBRA_MEDIA_DRIVE="/mnt/MediaDrive0"
export UMBRA_WORKSHOP_DRIVE="/mnt/WorkshopShare"
export UMBRA_STRAWHAT_DRIVE="/mnt/Strawhat_Share"

# Function to get the current Git branch
parse_git_branch() {
     git branch 2>/dev/null | sed -e '/^[^*]/d' -e 's/* \(.*\)/ (\1)/'
}

# Update the Bash prompt (PS1)
export PS1="${MAGENTA}\u@\h${RESET} ${GREEN}\w${YELLOW}\$(parse_git_branch)${RESET} \$ "

alias ..="cd ../"
alias ...="cd ../../"
alias ....="cd ../../../"
alias update="sudo apt update && sudo apt upgrade -y"
