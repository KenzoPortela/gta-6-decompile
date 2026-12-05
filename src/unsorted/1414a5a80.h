#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a5ad0_0 s_1400f5540_0
#define s_1414a5a80_1 s_14026bba0_0
#define s_1414a5ae0_0 s_14062c2a0_32
#define s_1414a5b70_0 s_140612720_0

struct s_1414a5b30_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[596];
    uint32_t f0x308_32;
    uint32_t f0x30c_32;
    uint8_t _pad_0x310[8];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[4];
    uint32_t f0x320_32;
    uint32_t f0x324_32;
    uint8_t _pad_0x328[8];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5b30_0) == 820, "");

struct s_14026bba0_0;
struct s_1400f5540_0;
struct s_14062c2a0_32;
struct s_1414a5b30_0;
struct s_140612720_0;

__regs_t sub_1414a5a80(struct s_1414a5ad0_0 *a1, struct s_1414a5a80_1 *a2);
void sub_1414a5ad0(struct s_1414a5ad0_0 *a1);
void sub_1414a5ae0(struct s_1414a5ae0_0 *a1, uint8_t a2);
int32_t sub_1414a5b30(struct s_1414a5b30_0 *a1);
float sub_1414a5b70(struct s_1414a5b70_0 *a1);

#ifdef __cplusplus
}
#endif
