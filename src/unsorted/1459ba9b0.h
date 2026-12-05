#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145543660_0 s_14018a7e0_32

struct s_1459ba9b0_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ba9b0_32) == 264, "");
struct s_1459baad0_0 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[16];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459baad0_0) == 216, "");

struct s_14018a7e0_32;
struct s_1459baad0_0;

void sub_1459ba9b0(void);
uint64_t sub_1459baad0(struct s_1459baad0_0 *a1, struct s_145543660_0 *a2);

#ifdef __cplusplus
}
#endif
