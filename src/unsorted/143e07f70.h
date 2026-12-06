#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e08000_0 s_140095400_0

struct s_143e07f70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e07f70_0) == 40, "");
struct s_143e07f70_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e07f70_32) == 48, "");

struct s_143e07f70_0;
struct s_140095400_0;

int32_t sub_143e07f70(struct s_143e07f70_0 *a1);
int32_t sub_143e08000(struct s_143e08000_0 *a1);

#ifdef __cplusplus
}
#endif
