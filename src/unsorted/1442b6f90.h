#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442b6f90_0 s_1400016d0_33
#define s_1442b6f90_40 s_1401eac40_0
#define s_1442b6f90_32 s_140001550_32
#define s_1442b6f90_33 s_1413991f0_32
#define s_1442b6f90_35 s_140244da0_34
#define s_1442b6f90_36 s_140040120_33
#define s_1442b6f90_37 s_140003a10_33
#define s_1442b6f90_38 s_140003a10_33
#define s_1442b6f90_39 s_14076aa50_32
#define s_1442b6f90_42 s_140003730_35
#define s_1442b6f90_43 s_140001440_34
#define s_1442b6f90_44 s_140003a10_33
#define s_1442b6f90_45 s_140003a10_33
#define s_145392fe0_0 s_14041fe40_0

struct s_1442b6f90_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b6f90_34) == 7864, "");
struct s_1442b6f90_41 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b6f90_41) == 144, "");

struct s_1400016d0_33;
struct s_14041fe40_0;

void sub_1442b6f90(struct s_1442b6f90_0 *a1, struct s_145392fe0_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
