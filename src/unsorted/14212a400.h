#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212a400_2 s_140003fc0_0
#define s_14212a400_16 s_140231120_100
#define s_14212a400_32 s_140231120_100

struct s_14212a400_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[288];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212a400_0) == 352, "");

struct s_14212a400_0;
struct s_140003fc0_0;

void sub_14212a400(struct s_14212a400_0 *a1, void *a2, struct s_14212a400_2 *a3);

#ifdef __cplusplus
}
#endif
