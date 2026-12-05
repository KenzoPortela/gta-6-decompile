#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416c7c30_1 s_1400016d0_33
#define s_1416c77b0_0 s_1404f7c50_0
#define s_1416c77e0_0 s_1404f7c50_0
#define s_1416c7f20_0 s_140579ad0_0
#define s_1416c7440_0 s_14076ac80_1
#define s_1416c7440_32 s_140001440_34
#define s_1416c7440_33 s_140001440_34
#define s_1416c7c30_0 s_14029a420_1
#define s_1416c7c30_33 s_1401f1940_35
#define s_1416c7f20_32 s_1402e1410_0
#define s_1416c81b0_0 s_14041bc50_35
#define s_140e2c7d0_0 s_1408fd100_0

struct s_1416c7c30_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7c30_32) == 32, "");

struct s_1408fd100_0;
struct s_14076ac80_1;
struct s_1404f7c50_0;
struct s_1404f7c50_0;
struct s_14029a420_1;
struct s_1400016d0_33;
struct s_140579ad0_0;
struct s_14041bc50_35;

uint64_t sub_1416c7440(struct s_1416c7440_0 *a1);
void sub_1416c77b0(struct s_1416c77b0_0 *a1);
void sub_1416c77e0(struct s_1416c77e0_0 *a1);
uint64_t sub_1416c7810(struct s_1416c7c30_1 *a1, uint32_t a2, void *a3);
uint64_t sub_1416c7c30(struct s_1416c7c30_0 *a1, struct s_1416c7c30_1 *a2, uint32_t a3);
int8_t sub_1416c7f20(struct s_1416c7f20_0 *a1);
int8_t sub_1416c81b0(struct s_1416c81b0_0 *a1, struct s_140e2c7d0_0 *a2);

#ifdef __cplusplus
}
#endif
