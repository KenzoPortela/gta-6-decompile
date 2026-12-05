#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ae400_1 s_1403b90b0_1
#define s_1456ae400_2 s_1400682f0_33
#define s_1456ae400_33 s_140007210_32
#define s_1403bc920_1 s_1402c8c70_2

struct s_1456ae400_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ae400_32) == 24, "");

struct s_1402c8c70_2;
struct s_1403b90b0_1;
struct s_1400682f0_33;

float sub_1456ae3b0(uint32_t a1, struct s_1456ae400_1 *a2, struct s_1456ae400_2 *a3, struct s_1403bc920_1 *a4);
void sub_1456ae400(uint32_t a1, struct s_1456ae400_1 *a2, struct s_1456ae400_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
