#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457623a0_0 s_1400016d0_33
#define s_1457622d0_0 s_141140fe0_0
#define s_1457623a0_2 s_141487540_3
#define s_145762440_2 s_141487540_3
#define s_1457626f0_0 s_141487640_1
#define s_145762270_1 s_1400155c0_1
#define s_1457627e0_1 s_145762270_1
#define s_1457622d0_32 s_1400019e0_34
#define s_145762440_0 s_140001140_32
#define s_1457627e0_0 s_140005030_32
#define s_141487540_3 s_140032520_53

struct s_145762350_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[44];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145762350_0) == 112, "");

struct s_1400155c0_1;
struct s_141140fe0_0;
struct s_145762350_0;
struct s_1400016d0_33;
struct s_140032520_53;
struct s_140001140_32;
struct s_140032520_53;
struct s_141487640_1;
struct s_140005030_32;
struct s_1400155c0_1;

extern uint32_t g_14a9ad824;
extern uint32_t g_14a9ad828;

void sub_145762270(struct s_1457627e0_0 *a1, struct s_145762270_1 *a2, void *a3);
void sub_1457622d0(struct s_1457622d0_0 *a1, void *a2);
uint64_t sub_145762320(float a1, struct s_145762350_0 *a2, uint32_t a3);
uint128_t sub_145762350(struct s_145762350_0 *a1, uint32_t a2);
int8_t sub_1457623a0(struct s_1457623a0_0 *a1, float a2, struct s_1457623a0_2 *a3, uint32_t a4);
int8_t sub_145762440(struct s_145762440_0 *a1, uint32_t a2, struct s_145762440_2 *a3);
void sub_145762580(void *a1, void *a2, void *a3, void *a4);
int32_t sub_145762630(void *a1, uint32_t a2);
uint128_t sub_1457626f0(struct s_1457626f0_0 *a1, uint32_t a2);
float sub_145762740(uint32_t a1, void *a2, uint32_t a3);
void sub_1457627e0(struct s_1457627e0_0 *a1, struct s_1457627e0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
