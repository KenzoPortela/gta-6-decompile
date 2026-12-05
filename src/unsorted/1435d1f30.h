#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435d1f30_32 s_140001550_32
#define s_1435d1f30_34 s_140003a10_33
#define s_1435d1f30_35 s_140003fc0_33

struct s_1435d1f30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435d1f30_0) == 48, "");
struct s_1435d1f30_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435d1f30_33) == 52, "");

struct s_1435d1f30_0;

extern const uint8_t g_146470350[];

void sub_1435d1f30(struct s_1435d1f30_0 *a1, uint32_t a2);
void sub_1435d28c0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
