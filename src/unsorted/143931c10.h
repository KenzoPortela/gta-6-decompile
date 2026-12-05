#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143931c10_32 s_14013fff0_0
#define s_143931ea0_32 s_14013fff0_0
#define s_143931fa0_0 s_14013fff0_0
#define s_143932ba0_32 s_14013fff0_0
#define s_143932e30_32 s_14013fff0_0
#define s_143932f30_0 s_14013fff0_0
#define s_143931c10_36 s_1401424c0_35
#define s_143931ea0_33 s_1401424c0_35
#define s_143932ba0_36 s_1401424c0_35
#define s_143932e30_33 s_1401424c0_35
#define s_143931c10_33 s_1421c39c0_33
#define s_143932ba0_33 s_1421c39c0_33
#define s_143931c10_34 s_1421de9a0_34
#define s_143932ba0_34 s_1421de9a0_34
#define s_143931c10_35 s_1421de9a0_35
#define s_143932ba0_35 s_1421de9a0_35
#define s_143931ea0_1 s_14003aff0_32
#define s_143931fa0_32 s_140001550_32
#define s_143931fa0_33 s_140069300_35
#define s_143932580_0 s_140040120_33
#define s_143932580_32 s_140001550_32
#define s_143932580_33 s_140001440_34
#define s_143932ad0_0 s_141f128f0_407
#define s_143932ad0_32 s_140006c10_32
#define s_143932e30_0 s_143931ea0_0
#define s_143932e30_1 s_14003aff0_32
#define s_143932f30_32 s_140001550_32
#define s_143932f30_33 s_140069300_35

struct s_143931ea0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143931ea0_0) == 16, "");

struct s_143931ea0_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_140040120_33;
struct s_141f128f0_407;
struct s_143931ea0_0;
struct s_14003aff0_32;
struct s_14013fff0_0;

int32_t sub_143931c10(void *a1);
void sub_143931ea0(struct s_143931ea0_0 *a1, struct s_143931ea0_1 *a2);
void sub_143931fa0(struct s_143931fa0_0 *a1, int32_t a2);
uint64_t sub_143932580(struct s_143932580_0 *a1, uint32_t a2);
void sub_143932ad0(struct s_143932ad0_0 *a1);
int32_t sub_143932ba0(void *a1);
void sub_143932e30(struct s_143932e30_0 *a1, struct s_143932e30_1 *a2);
void sub_143932f30(struct s_143932f30_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
