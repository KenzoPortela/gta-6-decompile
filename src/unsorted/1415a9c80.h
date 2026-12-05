#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a9c80_32 s_140e988c0_34
#define s_1415a9c80_33 s_140e98fa0_37

struct s_1415a9c80_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[30];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[52];
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[4];
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint64_t f0x94_64;
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[191];
            uint64_t f0xbf_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a9c80_0) == 199, "");

struct s_1415a9c80_0;

extern uint32_t g_14a02e350;
extern uint8_t g_14a02e3a0[];
extern uint8_t g_14a02e3b0[];
extern uint8_t g_14a02e3d0[];
extern uint8_t g_14a02e3d4[];
extern uint8_t g_14a02e3dc[];
extern uint8_t g_14a02e3e0[];
extern uint8_t g_14a02e3f0[];
extern uint8_t g_14a02e410[];
extern uint8_t g_14a02e414[];
extern uint8_t g_14a02e418[];
extern uint8_t g_14a02e420[];
extern uint8_t g_14a02e424[];
extern uint8_t g_14a02e428[];
extern uint8_t g_14a02e430[];
extern uint8_t g_14a02e438[];
extern uint8_t g_14a02e43c[];
extern uint8_t g_14a02e440[];
extern uint8_t g_14a02e444[];
extern uint8_t g_14a02e44c[];
extern uint8_t g_14a02e454[];
extern uint8_t g_14a02e458[];
extern uint8_t g_14a02e45c[];
extern uint8_t g_14a02e460[];
extern uint8_t g_14a02e468[];
extern uint8_t g_14a02e46f[];

void *sub_1415a9c80(struct s_1415a9c80_0 *a1);

#ifdef __cplusplus
}
#endif
