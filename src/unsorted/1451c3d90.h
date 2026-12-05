#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451c3e50_32 s_1400c1000_0
#define s_1451c4020_0 s_1400c1000_0
#define s_1451c3ed0_0 s_1403006b0_32
#define s_1451c3e50_0 s_14031c590_0
#define s_1451c3f10_32 s_14021d600_32
#define s_1451c4020_33 s_14225c060_32
#define s_1403006b0_32 s_14004cb50_0

struct s_1451c3f10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c3f10_0) == 16, "");
struct s_1451c4020_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c4020_32) == 16, "");
#define s_1451c3d90_0 class_1465bc000
#define s_1451c3db0_0 class_1465bd5f0

struct class_1465bc000;
#define s_1451c3db0_0 class_1465bd5f0
struct class_1465bd5f0;
struct s_14031c590_0;
struct s_14004cb50_0;
struct s_1451c3f10_0;
struct s_1400c1000_0;

void sub_1451c3db0(struct s_1451c3db0_0 *a1);
void sub_1451c3e50(struct s_1451c3e50_0 *a1);
void sub_1451c3ed0(struct s_1451c3ed0_0 *a1);
void sub_1451c3f00(struct s_1451c3f10_0 *a1);
void sub_1451c3f10(struct s_1451c3f10_0 *a1);
uint128_t sub_1451c3fd0(void *a1, float a2, void *a3, void *a4);
uint64_t sub_1451c4020(struct s_1451c4020_0 *a1);

#ifdef __cplusplus
}
#endif
