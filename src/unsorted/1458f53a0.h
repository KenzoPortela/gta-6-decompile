#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f53a0_1 s_1400016d0_33
#define s_1458f53a0_33 s_1400016d0_33
#define s_1458f59b0_33 s_1400016d0_33
#define s_1458f53a0_0 s_1400aec80_1
#define s_1458f59b0_0 s_1400aec80_1
#define s_1458f53a0_32 s_140001550_32
#define s_1458f53a0_37 s_1400d0d50_35
#define s_1458f53a0_39 s_1400d0d50_35
#define s_1458f53a0_40 s_1400019e0_34
#define s_1458f53a0_41 s_1400019e0_34
#define s_1458f53a0_42 s_14000b5b0_33
#define s_1458f53a0_43 s_140003a10_33
#define s_1458f59b0_32 s_140001550_32
#define s_1458f59b0_34 s_141435150_0
#define s_1458f59b0_35 s_140003a10_33

struct s_1458f53a0_34 {
    uint8_t _pad_0x0[4688];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f53a0_34) == 4696, "");
struct s_1458f53a0_35 {
    uint8_t _pad_0x0[1152];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[1319];
    uint8_t f0x9ab_8;
    uint8_t f0x9ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f53a0_35) == 2477, "");
struct s_1458f53a0_36 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f53a0_36) == 2352, "");
struct s_1458f53a0_38 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f53a0_38) == 2352, "");

struct s_1400aec80_1;
struct s_1400016d0_33;
struct s_1400aec80_1;

void sub_1458f53a0(struct s_1458f53a0_0 *a1, struct s_1458f53a0_1 *a2, uint64_t a3, uint32_t a4);
void sub_1458f59b0(struct s_1458f59b0_0 *a1);
void *sub_1458f5bd0(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
