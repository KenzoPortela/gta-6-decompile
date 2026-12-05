#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145abd350_0 s_1400016d0_33
#define s_145abd4a0_1 s_1400016d0_33
#define s_145abd350_32 s_140127da0_36
#define s_145abd4a0_0 s_141ac6de0_0
#define s_145abd4a0_32 s_1400019e0_34

struct s_145abd4a0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145abd4a0_33) == 1096, "");
struct s_145abd4a0_34 {
    uint8_t _pad_0x0[2112];
    uint64_t f0x840_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145abd4a0_34) == 2120, "");

struct s_1400016d0_33;
struct s_141ac6de0_0;
struct s_1400016d0_33;

void sub_145abd350(struct s_145abd350_0 *a1, struct s_145abd4a0_1 *a2, uint32_t a3, void *a4, uint32_t a5);
void sub_145abd4a0(struct s_145abd4a0_0 *a1, struct s_145abd4a0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
