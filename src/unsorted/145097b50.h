#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145097b50_32 s_140026890_0
#define s_145097b50_34 s_144385a70_34
#define s_145097b50_35 s_144385a70_35
#define s_145097dd0_2 s_145097b50_2
#define s_145097dd0_35 s_145097b50_33
#define s_145097b50_39 s_14225c060_32
#define s_145097b50_40 s_1405c60e0_32
#define s_145097dd0_0 s_1400715f0_34
#define s_145097dd0_32 s_1400247d0_1
#define s_145097dd0_33 s_140093020_32
#define s_145097dd0_34 s_1400f9050_37
#define s_145097ea0_0 s_1400262f0_0

struct s_145097b50_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145097b50_2) == 60, "");
struct s_145097b50_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[632];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145097b50_33) == 664, "");
struct s_145097b50_36 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145097b50_36) == 696, "");
struct s_145097b50_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145097b50_37) == 32, "");
#define s_145097b50_38 class_14633c140
#define s_145097b50_1 class_1465ea210

struct class_1465ea210;
#define s_145097b50_1 class_1465ea210
struct class_1465ea210;
struct s_145097b50_2;
struct s_1400715f0_34;
struct s_145097b50_2;
struct s_1400262f0_0;

void sub_145097b50(struct s_145097dd0_0 *a1, struct s_145097b50_1 *a2, struct s_145097b50_2 *a3);
int32_t class_1465ea210__vf4(struct class_1465ea210 *self);
void sub_145097dd0(struct s_145097dd0_0 *a1, uint32_t a2, struct s_145097dd0_2 *a3);
int8_t sub_145097ea0(struct s_145097ea0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
