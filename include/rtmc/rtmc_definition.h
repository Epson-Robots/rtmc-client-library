/*
  Copyright 2025 Seiko Epson Corporation

   Licensed under the Apache License, Version 2.0 (the "License");
   you may not use this file except in compliance with the License.
   You may obtain a copy of the License at

       http://www.apache.org/licenses/LICENSE-2.0

   Unless required by applicable law or agreed to in writing, software
   distributed under the License is distributed on an "AS IS" BASIS,
   WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
   See the License for the specific language governing permissions and
   limitations under the License.
*/

namespace epson_rtmc_client
{

typedef enum{
    CLIENT_SUCCESS=0,
    CLIENT_ERR=-1,
    CLIENT_OPERATION_MODE_ERR=-2,
    CLIENT_RBCHK_ERR=-3,
    CLIENT_RTMC_MODE_ERR=-4,
    CLIENT_RCERR_STATUS_ERR=-5,
    CLIENT_RCSTOP_STATUS_ERR=-6,
    CLIENT_RCSG_STATUS_ERR=-7,
    CLIENT_COM_ERR=-8,
    CLIENT_TIMEOUT_ERR=-9,
    CLIENT_ARG_ERR=-10,
    CLIENT_UNDEF_ERR=-11
} RTMC_API_RES;

typedef enum{
    RC_OPERATION_MODE_Program=0,
    RC_OPERATION_MODE_Auto,
    RC_OPERATION_MODE_Teach
} RC_OPERATION_MODE;

typedef enum{
    RC_SG_CLOSE=0,
    RC_SG_OPEN
} RC_SG_STATE;

typedef enum{
    RC_ESTOP_OFF=0,
    RC_ESTOP_ON
} RC_ESTOP_STATE;

typedef enum{
    RTMC_SEND_FORMAT_RB=0,
    RTMC_SEND_FORMAT_RB_DO
} RTMC_SEND_FORMAT_STATE;

typedef enum{
    RTMC_RECV_FORMAT_RB=0,
    RTMC_RECV_FORMAT_RB_DI
} RTMC_RECV_FORMAT_STATE;

typedef enum{
    RTMC_BUFF_OK=0,
    RTMC_BUFF_FULL
} RTMC_BUFF_STATE;

typedef enum{
    RC_NSTOP_OFF=0,
    RC_NSTOP_ON
} RTMC_NSTOP_STATE;

typedef enum{
    RC_INTERLOCK_OFF=0,
    RC_INTERLOCK_ON
} RTMC_INTERLOCK_STATE;

typedef enum{
    RC_SAFEPAUSE_OFF=0,
    RC_SAFEPAUSE_ON
} RTMC_SAFEPAUSE_STATE;

#define RC_NONERR 0
#define RC_NONWARNNING 0

}