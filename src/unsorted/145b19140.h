#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b19140_1 s_1400016d0_33
#define s_145b19290_1 s_1403feb80_0
#define s_145b19240_1 s_1404071b0_1
#define s_145b19140_0 s_142108f80_34
#define s_145b19140_32 s_140001550_32
#define s_145b19140_33 s_140003a10_33
#define s_1403feae0_0 s_1400016d0_33
#define s_1404071b0_1 s_14003d350_38

struct s_145b19290_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b19290_0) == 52, "");

struct s_1400016d0_33;
struct s_1403feb80_0;
struct s_142108f80_34;
struct s_1400016d0_33;
struct s_14003d350_38;
struct s_145b19290_0;
struct s_1403feb80_0;

int32_t sub_145b19140(struct s_145b19140_0 *a1, struct s_145b19140_1 *a2, struct s_145b19240_1 *a3);
int32_t sub_145b19240(struct s_1403feae0_0 *a1, struct s_145b19240_1 *a2, struct s_1403feb80_0 *a3);
int8_t sub_145b19260(uint32_t a1);
void sub_145b19290(struct s_145b19290_0 *a1, struct s_145b19290_1 *a2);

#ifdef __cplusplus
}
#endif
