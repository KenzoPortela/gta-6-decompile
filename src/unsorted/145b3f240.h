#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b3f4b0_33 s_14003afa0_32

struct s_145b3f460_0 {
    uint8_t _pad_0x0[2640];
    uint32_t f0xa50_32;
    uint8_t _pad_0xa54[292];
    uint32_t f0xb78_32;
    uint8_t _pad_0xb7c[132];
    uint32_t f0xc00_32;
    uint8_t _pad_0xc04[4];
    uint64_t f0xc08_64;
    uint32_t f0xc10_32;
    uint8_t _pad_0xc14[20];
    uint64_t f0xc28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3f460_0) == 3120, "");
#define s_145b3f4b0_32 class_146628a10

struct s_145b3f460_0;

extern uint32_t g_147bc8364;

void sub_145b3f240(void);
void sub_145b3f3b0(void);
void sub_145b3f3c0(void);
void sub_145b3f420(void);
struct s_145b3f460_0 *sub_145b3f460(struct s_145b3f460_0 *a1);
void sub_145b3f4b0(void);

#ifdef __cplusplus
}
#endif
