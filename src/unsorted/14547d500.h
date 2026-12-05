#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547d500_32 s_140001440_34
#define s_14547d500_33 s_1401808c0_33
#define s_14547d500_34 s_14004a9e0_33

struct s_14547d500_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[68];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[1];
            uint8_t f0x61_8;
            uint8_t _pad_0x62[6];
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547d500_0) == 112, "");

struct s_14547d500_0;

extern uint8_t g_14aaf4718[];
extern uint8_t g_14aaf4720[];
extern uint8_t g_14aaf4724[];
extern uint8_t g_14aaf4728[];
extern uint8_t g_14aaf4730[];
extern uint8_t g_14aaf4734[];
extern uint8_t g_14aaf4738[];
extern uint8_t g_14aaf4740[];
extern uint8_t g_14aaf4744[];
extern uint8_t g_14aaf4748[];
extern uint8_t g_14aaf4750[];
extern uint8_t g_14aaf4760[];
extern uint8_t g_14aaf4761[];
extern uint8_t g_14aaf4764[];
extern uint8_t g_14aaf4768[];
extern uint8_t g_14aaf4770[];

uint64_t sub_14547d500(struct s_14547d500_0 *a1);

#ifdef __cplusplus
}
#endif
