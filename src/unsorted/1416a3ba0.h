#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a3ba0_32 s_1400016d0_33
#define s_1416a3c50_32 s_1400016d0_33
#define s_1416a3ba0_0 s_14049c2d0_0
#define s_1416a3c50_0 s_14049c2d0_0
#define s_1416a3c90_0 s_14049c3c0_0
#define s_1416a3c50_33 s_140590360_32

struct s_1416a3ba0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a3ba0_1) == 57, "");

struct s_14049c2d0_0;
struct s_1416a3ba0_1;
struct s_14049c2d0_0;
struct s_14049c3c0_0;

void sub_1416a3ba0(struct s_1416a3ba0_0 *a1, struct s_1416a3ba0_1 *a2);
void sub_1416a3c50(struct s_1416a3c50_0 *a1);
void sub_1416a3c90(struct s_1416a3c90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
