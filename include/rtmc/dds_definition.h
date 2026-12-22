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

#ifndef _DDS_DEFINITION_H_
#define _DDS_DEFINITION_H_

#include <map>
#include <string>

namespace epson_rtmc_client
{

    typedef enum{
        SYS_NOTICE_RC_STATUS=0,
        SYS_NOTICE_CURPOS
    } SYS_NOTICE_ID;

    typedef enum{
        SYS_REQ_RC_STATUS=100,
        SYS_REQ_CURPOS_INFO,
        SYS_REQ_RTMC_FORMAT_INFO,
        SYS_REQ_RC_ERRMSG //103
    } SYS_REQ_ID;

    typedef enum{
        REQ_CONNECT=1000,
        REQ_CHECK_ROBOTMODEL,
        REQ_GET_ROBOTMODEL_CHECKRESULT,
        REQ_GET_ROBOTMODEL,
        REQ_SET_RTPOS_IO_FORM,
        REQ_GET_RTPOS_IO_FORM,
        REQ_SET_CURPOS_IO_FORM,
        REQ_GET_CURPOS_IO_FORM,
        REQ_SET_MOTOR,
        REQ_GET_MOTOR,
        REQ_SET_POWER,
        REQ_GET_POWER,
        REQ_SET_ROBOT_CONTROL_MODE,
        REQ_GET_ROBOT_CONTROL_MODE,
        REQ_EXEC_RTPOS,
        REQ_GET_CURPOS_INFO,
        REQ_EXEC_RESET,
        REQ_SET_BUF_SIZE,
        REQ_GET_BUF_SIZE,
        REQ_SET_DO,
        REQ_GET_DO,
        REQ_GET_DI,
        REQ_SET_WEIGHT,
        REQ_GET_WEIGHT,
        REQ_SET_INERTIA,
        REQ_GET_INERTIA     //1025

    } REQ_ID;

    typedef enum{
        RTMCRC_EXEC_ERR=0,
        RTMCRC_OPERATION_MODE_ERR,
        RTMCRC_RBCHECK_ERR,
        RTMCRC_RTMCMODE_ERR,
        RTMCRC_TIMEOUT_ERR,
        RTMCRC_ERRSTATUS_ERR,
        RTMCRC_ESTOPSTATUS_ERR,
        RTMCRC_SGSTATUS_ERR,
        RTMCRC_RESEAVED,
        RTMCRC_NSTOPSTATUS_ERR,
        RTMCRC_INTERLOCKSTATUS_ERR,
        RTMCRC_SPAUSESTATUS_ERR
    } RTMCRC_RES;


    typedef enum{
        SEND_SUCCESS=0,
        TIMEOUT_ERR=-1,
        UNDEFINED_ERR=-2
    } INTERNAL_RES;

    typedef enum{
        SEND_FORMAT_RB=0,
        SEND_FORMAT_RBIO
    } SEND_FORMAT;

    typedef enum{
        RECV_FORMAT_RB=0,
        RECV_FORMAT_RBIO
    } RECV_FORMAT;

    typedef enum{
        RTMC_BITRANGE=0,
        RTMC_BYTERABGE,
        RTMC_WORDRANGE
    }  RTMC_IO_RANGE;

    typedef enum{
        RTMC_MOTOROFF=0,
        RTMC_MOTORON
    } RTMC_MOTOR_STATE;

    typedef enum{
        RTMC_POWERLOW=0,
        RTMC_POWERHIGH
    } RTMC_POWER_STATE;

    typedef enum{
        RTMC_MODE_DISABLE=0,
        RTMC_MODE_ENABLE
    } RTMC_MODE_STATE;

    typedef enum{
        ONLY_INERTIA=0,
        INERTIA_AND_ECC
    } SETTING_INERTIA_MODE;

    typedef enum{
        RB_MODEL_UNMATCH=0, 
        RB_MODEL_MATCH 
    } RB_CHECK_RESULT;
    
    typedef enum{
        RC800A=0,
        RC800B
    } RC_TYPE;
    
}

#define REQ_CMDID_MIN                       1000
#define REQ_CMDID_MAX                       1025
#define SYS_NOTICE_CMDID_MIN                0
#define SYS_NOTICE_CMDID_MAX                1
#define SYS_REQ_CMDID_MIN                   100
#define SYS_REQ_CMDID_MAX                   103

#define INTERNAL_RC_STATUS_SIZE             22


#define RTMC_MAX_JOINT                      6

#define RTMC_NONDATA                        0

#define STANDARD_IO_HIGH 1
#define STANDARD_IO_LOW 0
#define STANDARD_IO_BYTE_MAX 255
#define STANDARD_DO_BIT_RANGE_MAX 15
#define STANDARD_DO_BYTE_RANGE_MAX 1
#define STANDARD_DI_BIT_RANGE_MAX 23
#define STANDARD_DI_BYTE_RANGE_MAX 2
#define STANDARD_DI_WORD_RANGE_MAX 1

#define ASSIGEND_REMOTEIO 1

#define MAKEWORD(l,h)                       ((unsigned int) (((unsigned int) (((unsigned int) (l)) & 0xffffffff)) | ((unsigned int) ((unsigned int) (((unsigned int) (h)) & 0xffffffff)))<<((unsigned int)16)))
#define HIWORD(hl)                           ((unsigned short) ((((unsigned int) (hl)) >> 16) & 0xffff))
#define LOWORD(hl)                           ((unsigned short) (((unsigned int) (hl)) & 0xffff))
#define MAKEUSHORT(l,h)                      ((unsigned short) (((unsigned short) (((unsigned short) (l)) & 0xffff)) | ((unsigned short) ((unsigned short) (((unsigned short) (h)) & 0xffff)))<<((unsigned short)8)))
#define HIBYTE(hl)                           ((uint8_t) ((((unsigned short) (hl)) >> 8) & 0xff))
#define LOWBYTE(hl)                           ((uint8_t) (((unsigned short) (hl)) & 0xffff))

#endif //_DDS_DEFINITION_H_