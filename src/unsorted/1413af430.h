#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413af430_3 s_140799f90_1
#define s_1413af8f0_0 s_140799f90_1
#define s_1413af8f0_1 s_140799f90_1
#define s_1413af940_1 s_140799f90_1
#define s_1413af6e0_33 s_14079a280_33
#define s_1413af940_0 s_14079a280_33
#define s_1413afa60_0 s_14079a280_33
#define s_1413af430_33 s_1404bf940_1
#define s_1413af430_34 s_14000cce0_41
#define s_1413af6e0_32 s_14079a280_32
#define s_1413af940_3 s_14001b020_1

struct s_1413af430_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af430_32) == 32, "");
struct s_1413af600_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af600_0) == 16, "");
struct s_1413af600_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af600_32) == 44, "");
struct s_1413af6e0_0 {
    uint8_t _pad_0x0[10432];
    uint32_t f0x28c0_32;
    uint32_t f0x28c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af6e0_0) == 10440, "");
#define s_1413af430_0 class_146681a60

#define s_1413af430_0 class_146681a60
struct class_146681a60;
struct s_140799f90_1;
struct s_1413af600_0;
struct s_1413af6e0_0;
struct s_140799f90_1;
struct s_140799f90_1;
struct s_14079a280_33;
struct s_140799f90_1;
struct s_14001b020_1;
struct s_14079a280_33;

extern uint32_t g_149e53418;

int32_t sub_1413af430(struct s_1413af430_0 *a1, uint64_t a2, uint64_t a3, struct s_1413af430_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7);
void sub_1413af600(struct s_1413af600_0 *a1, uint32_t a2);
int8_t sub_1413af6e0(struct s_1413af6e0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);
struct s_1413af8f0_0 *sub_1413af8f0(struct s_1413af8f0_0 *a1, struct s_1413af8f0_1 *a2);
void sub_1413af940(struct s_1413af940_0 *a1, struct s_1413af940_1 *a2, uint32_t a3, struct s_1413af940_3 *a4, uint32_t a5, uint32_t a6);
int32_t sub_1413afa60(struct s_1413afa60_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
