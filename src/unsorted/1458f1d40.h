#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f1d40_0 s_14004cb50_0
#define s_1458f1d40_2 s_140007210_32
#define s_1458f1db0_33 s_1409d8df0_33
#define s_1458f1df0_32 s_14001b020_1
#define s_1458f1e10_32 s_14004cba0_33
#define s_1458f1e10_33 s_14001b020_1

struct s_1458f1d90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f1d90_0) == 16, "");
struct s_1458f1db0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f1db0_32) == 1096, "");
struct s_1458f1e10_1 {
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f1e10_1) == 736, "");

struct class_146529090;
#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_14004cb50_0;
struct s_140007210_32;
struct s_1458f1d90_0;
struct s_1458f1e10_1;

uint64_t sub_1458f1d40(struct s_1458f1d40_0 *a1, uint64_t a2, struct s_1458f1d40_2 *a3);
void sub_1458f1d90(struct s_1458f1d90_0 *a1, uint64_t a2);
int32_t sub_1458f1df0(struct s_140054d50_0 *a1, struct class_146529090 *a2);
void sub_1458f1e10(int32_t a1, struct s_1458f1e10_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
