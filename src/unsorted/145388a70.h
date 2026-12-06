#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145388b50_32 s_140341340_1
#define s_145388a70_0 s_1405184c0_32
#define s_145388b50_0 s_1405184c0_32
#define s_145388a70_16 s_14063a740_0
#define s_145388a70_32 s_14063a740_0

struct s_145388b50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5252];
    uint32_t f0x149c_32;
    uint8_t _pad_0x14a0[2164];
    uint8_t f0x1d14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145388b50_1) == 7445, "");

struct s_1405184c0_32;
struct s_1405184c0_32;
struct s_145388b50_1;

extern const uint8_t g_14675510c[];
extern uint8_t g_146aaaeb6;

void sub_145388a70(struct s_145388a70_0 *a1, uint64_t a2);
__regs_t sub_145388b50(struct s_145388b50_0 *a1, struct s_145388b50_1 *a2);

#ifdef __cplusplus
}
#endif
