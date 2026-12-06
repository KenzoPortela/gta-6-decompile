#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145718750_32 s_140003340_34

struct s_1457187d0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2856];
    uint64_t f0xb48_64;
    uint16_t f0xb50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457187d0_0) == 2898, "");

struct s_1457187d0_0;

extern const uint8_t g_1462f702c[];

uint64_t sub_145718750(struct s_1457187d0_0 *a1);
int32_t sub_1457187b0(uint32_t a1);
void *sub_1457187d0(struct s_1457187d0_0 *a1, int32_t a2);
int32_t sub_145718840(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
