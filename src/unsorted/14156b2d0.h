#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156b2d0_32 s_140001550_32
#define s_14156b2d0_34 s_14000c2f0_32
#define s_14156b2d0_35 s_140036ff0_33
#define s_14156b2d0_36 s_1403e20e0_32
#define s_14156b2d0_37 s_140003a10_33
#define s_14156b550_32 s_140004850_16

struct s_14156b2d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[224];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b2d0_0) == 244, "");
struct s_14156b2d0_33 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[272];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b2d0_33) == 378, "");

struct s_14156b2d0_0;

uint64_t sub_14156b2d0(struct s_14156b2d0_0 *a1);
int8_t sub_14156b550(uint64_t a1);

#ifdef __cplusplus
}
#endif
