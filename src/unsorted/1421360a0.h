#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421360a0_32 s_140001550_32
#define s_1421360a0_37 s_14002eb40_36

struct s_1421360a0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[432];
    uint8_t f0x22c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421360a0_33) == 557, "");
struct s_1421360a0_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[71];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[32];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[396];
    uint8_t f0x22c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421360a0_34) == 557, "");
struct s_1421360a0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421360a0_35) == 160, "");
struct s_1421360a0_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421360a0_36) == 48, "");
#define s_1421360a0_0 class_1466cb1e0

struct class_1466cb1e0;

void sub_1421360a0(struct class_1466cb1e0 *a1);

#ifdef __cplusplus
}
#endif
