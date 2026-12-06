#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224b920_33 s_14056fec0_46

struct s_14224b920_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[208];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224b920_32) == 324, "");
struct s_14224b920_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[1];
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224b920_34) == 102, "");

struct s_1415590e0_0;
struct s_141831030_0;

extern uint32_t g_14684c028;
extern uint32_t g_1474556e8;

int8_t class_14619a9f0__vf0(uint64_t a1, void *a2);
void *class_14619a9f0__vf1(uint64_t a1, void *a2);
int32_t class_14619a9f0__vf4(void);
uint64_t class_14619a9f0__vf7(uint64_t a1, struct s_1415590e0_0 *a2);
uint64_t class_14619a9f0__vf8(uint64_t a1, struct s_141831030_0 *a2);
int32_t class_14619a9f0__vf12(uint64_t a1, void *a2);
void sub_14224b970(void *a1);

#ifdef __cplusplus
}
#endif
