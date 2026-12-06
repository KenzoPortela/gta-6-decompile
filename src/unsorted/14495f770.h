#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495f770_0 s_140d2e760_0

struct s_14495f770_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f770_32) == 24, "");
struct s_14495f800_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f800_0) == 16, "");
struct s_14495f800_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f800_32) == 24, "");
struct s_14495f800_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f800_33) == 33, "");

struct s_140d2e760_0;
struct s_14495f800_0;

int8_t sub_14495f770(struct s_14495f770_0 *a1, uint8_t a2, uint32_t a3, void *a4);
int8_t sub_14495f800(struct s_14495f800_0 *a1);

#ifdef __cplusplus
}
#endif
