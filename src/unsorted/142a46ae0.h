#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a46b50_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[20];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[16];
    uint64_t f0x14c_64;
    uint8_t _pad_0x154[3];
    uint8_t f0x157_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a46b50_0) == 344, "");

struct s_142a46b50_0;

struct s_142a46b50_0 *sub_142a46ae0(void);
void sub_142a46b10(uint64_t a1, struct s_142a46b50_0 *a2);
int32_t sub_142a46b20(uint64_t a1, void *a2);
struct s_142a46b50_0 *sub_142a46b50(struct s_142a46b50_0 *a1);

#ifdef __cplusplus
}
#endif
