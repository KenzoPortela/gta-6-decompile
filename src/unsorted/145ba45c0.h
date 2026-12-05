#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ba45d0_1 s_1400016d0_33
#define s_145ba4770_1 s_1400016d0_33
#define s_145ba47d0_1 s_1400016d0_33
#define s_145ba45d0_0 s_14002cc50_32
#define s_145ba45d0_32 s_141ae8480_33
#define s_145ba4770_0 s_140006c10_32
#define s_145ba4770_32 s_1400019e0_34

struct s_145ba45d0_33 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[112];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba45d0_33) == 296, "");

struct class_1465a8b10;
struct s_14002cc50_32;
struct s_1400016d0_33;
struct s_140006c10_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_145ba45c0(void *a1, uint64_t a2, struct s_145ba45d0_1 *a3);
void sub_145ba45d0(struct s_145ba45d0_0 *a1, struct s_145ba45d0_1 *a2);
void sub_145ba4770(struct s_145ba4770_0 *a1, struct s_145ba4770_1 *a2);
void *sub_145ba47d0(struct class_1465a8b10 *a1, struct s_145ba47d0_1 *a2);

#ifdef __cplusplus
}
#endif
