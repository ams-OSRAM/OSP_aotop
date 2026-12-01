// saiddemotouch.h - the SAIDdemo application with app aoapps_touch added
/*****************************************************************************
 * Copyright 2026 by ams OSRAM AG                                            *
 * All rights are reserved.                                                  *
 *                                                                           *
 * IMPORTANT - PLEASE READ CAREFULLY BEFORE COPYING, INSTALLING OR USING     *
 * THE SOFTWARE.                                                             *
 *                                                                           *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS       *
 * "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT         *
 * LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS         *
 * FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT  *
 * OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,     *
 * SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT          *
 * LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,     *
 * DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY     *
 * THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT       *
 * (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE     *
 * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.      *
 *****************************************************************************/
#ifndef _SAIDDEMOTOUCH_H_
#define _SAIDDEMOTOUCH_H_


// Application version (and its history)
#define SAIDDEMOTOUCH_VERSION "1.0"
// 20261110  1.0  Example made public, using public drivers
// 20261110  0.9  Drivers made public, now that boards are ready
// 20260424  0.8  Integrated haptic (TI DRV2605L plus SparkFun Electronics ROB-08449)
// 20260422  0.7  Added saturation check, had to reduce again, had to set new thresholds
// 20260420  0.6  Simplified log commands, thresholds for 5mm cover
// 20260417  0.5  Prolong touch prox mode if there was interaction
// 20260416  0.4  Moved signal processing constants to instance; lengthened prox range
// 20260415  0.3  Added initial prox
// 20260415  0.2  Added command 'apps config touch enabled 0/1/2'; changed thresholds
// 20260414  0.1  Created


// Application long name
#define SAIDDEMOTOUCH_LONGNAME "SAIDdemotouch"


// Application banner
#define SAIDDEMOTOUCH_BANNER "\n\n\n\n"\
  "  _____         _____ _____      _                        _                   _\n"                \
  " / ____|  /\\   |_   _|  __ \\    | |                      | |                 | |\n"             \
  "| (___   /  \\    | | | |  | | __| | ___ _ __ ___   ___   | |_ ___  _   _  ___| |__\n"            \
  " \\___ \\ / /\\ \\   | | | |  | |/ _` |/ _ \\ '_ ` _ \\ / _ \\  | __/ _ \\| | | |/ __| '_ \\\n"   \
  " ____) / ____ \\ _| |_| |__| | (_| |  __/ | | | | | (_) | | || (_) | |_| | (__| | | |\n"          \
  "|_____/_/    \\_\\_____|_____/ \\__,_|\\___|_| |_| |_|\\___/   \\__\\___/ \\__,_|\\___|_| |_|\n"  \
  // https://patorjk.com/software/taag/#p=display&f=Big&t=SAIDdemo+touch    

#endif

