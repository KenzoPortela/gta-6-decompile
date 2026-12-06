#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141761770_32 s_140004ce0_1
#define s_141761820_32 s_1400095e0_32

struct s_141761770_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761770_0) == 16, "");
struct s_141761820_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761820_0) == 16, "");

struct s_141761770_0;
struct s_141761820_0;

int32_t sub_141761770(struct s_141761770_0 *a1);
int32_t sub_141761800(struct s_141761820_0 *a1, uint32_t a2);
void sub_141761820(struct s_141761820_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
