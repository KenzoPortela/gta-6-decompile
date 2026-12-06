#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a3de60_0 s_140d2e760_0

struct s_145a3ddd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3ddd0_0) == 16, "");
struct s_145a3ddd0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3ddd0_32) == 24, "");
struct s_145a3ddd0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3ddd0_33) == 33, "");
struct s_145a3de60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3de60_32) == 24, "");

struct s_145a3ddd0_0;
struct s_140d2e760_0;

int8_t sub_145a3ddd0(struct s_145a3ddd0_0 *a1);
int8_t sub_145a3de60(struct s_145a3de60_0 *a1, uint8_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
