#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a59ac0_32 s_145a59ac0_16
#define s_145a59b20_0 s_140001830_35

struct s_145a59ac0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a59ac0_16) == 16, "");

struct s_140001830_35;

int8_t sub_145a59ab0(void);
void sub_145a59ac0(void);
struct s_145a59b20_0 *sub_145a59b20(struct s_145a59b20_0 *a1);
void sub_145a59b40(void);

#ifdef __cplusplus
}
#endif
