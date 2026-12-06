#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141334420_0 s_1400016d0_33
#define s_1413342d0_0 s_140150f90_33
#define s_141334300_32 s_1400019e0_34
#define s_141334520_32 s_141334520_16

struct s_141334190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[51];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[120];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[68];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[36];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[2];
    uint64_t f0x144_64;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141334190_0) == 336, "");
struct s_141334520_16 {
    uint8_t _pad_0x0[2904];
    uint32_t f0xb58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141334520_16) == 2908, "");

struct s_141334190_0;
struct s_140150f90_33;
struct s_1400016d0_33;

extern uint8_t g_1499fc498[];
extern uint8_t g_1499fc4a4;
extern uint8_t g_1499fc4a8[];
extern uint8_t g_1499fc4b4;

uint64_t sub_141334190(struct s_141334190_0 *a1, uint8_t a2);
uint64_t sub_1413342c0(void *a1);
uint64_t sub_1413342d0(struct s_1413342d0_0 *a1);
void sub_141334300(uint64_t a1);
uint64_t sub_141334420(struct s_141334420_0 *a1);
void sub_141334520(uint32_t a1);

#ifdef __cplusplus
}
#endif
