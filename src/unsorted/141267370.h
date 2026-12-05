#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141267370_0 s_1400016d0_33
#define s_141267430_0 s_1400016d0_33
#define s_1412674e0_0 s_1400016d0_33
#define s_141267430_32 s_1405ab720_37
#define s_1412674e0_34 s_14089f8a0_33

struct s_1412674e0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412674e0_32) == 1096, "");
struct s_1412674e0_33 {
    uint8_t _pad_0x0[1288];
    uint64_t f0x508_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412674e0_33) == 1296, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141267370(struct s_141267370_0 *a1, uint32_t a2, uint8_t a3);
void *sub_141267430(struct s_141267430_0 *a1);
int8_t sub_141267470(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1412674e0(struct s_1412674e0_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
