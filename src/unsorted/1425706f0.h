#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425706f0_34 s_14047eca0_0

struct s_1425706f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425706f0_0) == 38, "");
struct s_1425706f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[167];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[7];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[1];
    uint8_t f0xed_8;
    uint8_t f0xee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425706f0_32) == 239, "");
struct s_1425706f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[192];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425706f0_33) == 202, "");

struct s_1425706f0_0;

uint64_t sub_1425706f0(struct s_1425706f0_0 *a1);

#ifdef __cplusplus
}
#endif
