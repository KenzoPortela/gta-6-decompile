#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f41b0_32 s_1401338a0_32
#define s_1452f42a0_0 s_1400095e0_32
#define s_1452f42a0_33 s_14000b5b0_33

struct s_1452f42a0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[9];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f42a0_32) == 126, "");
struct s_1452f42a0_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[5];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f42a0_34) == 62, "");

struct s_1400095e0_32;

extern uint32_t g_147129084;

void sub_1452f41b0(void);
void sub_1452f42a0(struct s_1452f42a0_0 *a1);
void *sub_1452f46c0(void *a1);

#ifdef __cplusplus
}
#endif
