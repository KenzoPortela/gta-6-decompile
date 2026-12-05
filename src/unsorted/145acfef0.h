#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145acffe0_0 s_14000b810_32
#define s_145acffe0_32 s_140014650_34

struct s_145acfef0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145acfef0_0) == 32, "");
struct s_145acfef0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[15];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145acfef0_1) == 48, "");
struct s_145acfef0_32 {
    uint8_t _pad_0x0[125];
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[74];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145acfef0_32) == 204, "");

struct s_145acfef0_0;
struct s_145acfef0_1;
struct s_14000b810_32;

uint64_t sub_145acfef0(struct s_145acfef0_0 *a1, struct s_145acfef0_1 *a2);
float sub_145acffe0(struct s_145acffe0_0 *a1);

#ifdef __cplusplus
}
#endif
