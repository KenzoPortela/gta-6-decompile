#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d3fb0_0 s_140317570_0
#define s_1451d3fb0_33 s_140317570_32
#define s_1451d3fb0_32 s_140317570_33
#define s_1451d3fb0_34 s_1401aded0_32
#define s_1451d3fb0_37 s_14004cb50_0
#define s_1451d3fb0_38 s_1401aded0_32

struct s_1451d3fb0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d3fb0_35) == 24, "");
struct s_1451d3fb0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d3fb0_36) == 64, "");
struct s_1451d3fb0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d3fb0_39) == 24, "");
struct s_1451d3fb0_40 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d3fb0_40) == 80, "");

struct s_140317570_0;

void sub_1451d3fb0(struct s_1451d3fb0_0 *a1);

#ifdef __cplusplus
}
#endif
