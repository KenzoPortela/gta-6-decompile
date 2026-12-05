#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435d3ad0_35 s_140004430_0
#define s_1435d3ad0_44 s_140006660_38
#define s_1435d3ad0_42 s_140031a00_35
#define s_1435d3ad0_37 s_140032520_39
#define s_1435d3a30_32 s_140001550_32
#define s_1435d3a30_33 s_140003a10_33
#define s_1435d3a30_34 s_1400313f0_36
#define s_1435d3ad0_32 s_140001550_32
#define s_1435d3ad0_33 s_140003a10_33
#define s_1435d3ad0_34 s_14005a470_34
#define s_1435d3ad0_36 s_14005a470_37
#define s_1435d3ad0_38 s_140118cb0_43
#define s_1435d3ad0_39 s_14002eb40_36
#define s_1435d3ad0_40 s_1402aa5c0_1
#define s_1435d3ad0_41 s_140003a10_33
#define s_1435d3ad0_43 s_14002eb40_36

struct s_1435d3a30_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435d3a30_35) == 16, "");
struct s_1435d3ad0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435d3ad0_0) == 68, "");

struct s_1435d3ad0_0;

extern uint8_t g_146b5272c[];
extern uint16_t g_148d3bc30;
extern uint16_t g_148d3bc32;
extern uint16_t g_148d3bc34;
extern uint16_t g_148d3bc36;
extern uint16_t g_148d3bc38;
extern uint16_t g_148d3bc3a;
extern uint16_t g_148d3bc3c;
extern uint64_t g_148d3bc50;
extern uint8_t g_148d3bc60[];

uint64_t sub_1435d3a30(void);
void sub_1435d3ad0(struct s_1435d3ad0_0 *a1);

#ifdef __cplusplus
}
#endif
