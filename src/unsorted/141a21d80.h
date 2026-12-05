#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a21df0_32 s_140300830_0
#define s_141a21df0_0 s_1407e5600_0
#define s_141a21d80_0 s_1406ff350_33
#define s_141a21d90_0 s_141a21d80_0
#define s_141a21eb0_0 s_1407e5070_0
#define s_141a21eb0_32 s_140001440_34
#define s_141a21eb0_34 s_140001440_34
#define s_141a21eb0_35 s_141a21eb0_33
#define s_141a21eb0_36 s_140001440_34
#define s_141a21eb0_37 s_141a21eb0_33
#define s_141a22030_0 s_14080a080_32
#define s_141a22030_1 s_140300b20_1

struct s_141a21eb0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[540];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a21eb0_33) == 564, "");

struct s_1406ff350_33;
struct s_1406ff350_33;
struct s_1407e5600_0;
struct s_1407e5070_0;
struct s_14080a080_32;
struct s_140300b20_1;

uint64_t sub_141a21d80(struct s_141a21d80_0 *a1, struct s_141a21df0_0 *a2, uint8_t a3);
uint64_t sub_141a21d90(struct s_141a21d90_0 *a1, struct s_141a21df0_0 *a2);
uint64_t sub_141a21df0(struct s_141a21df0_0 *a1);
int8_t sub_141a21e50(float a1, struct s_141a21eb0_0 *a2);
int8_t sub_141a21eb0(struct s_141a21eb0_0 *a1);
uint64_t sub_141a22030(struct s_141a22030_0 *a1, struct s_141a22030_1 *a2);

#ifdef __cplusplus
}
#endif
