#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141406f30_32 s_1407cd390_32

struct s_141406f00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406f00_0) == 16, "");
struct s_141406f00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406f00_32) == 16, "");
struct s_141406f30_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406f30_0) == 40, "");

struct s_141406f00_0;
struct s_141406f30_0;

int32_t sub_141406f00(struct s_141406f00_0 *a1);
int32_t sub_141406f30(struct s_141406f30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
