#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f55f0_32 s_1400016d0_33
#define s_1440f5700_35 s_1400016d0_33
#define s_1440f52e0_1 s_1400028d0_0
#define s_1440f5350_1 s_1400028d0_0
#define s_1440f54d0_1 s_1400028d0_0
#define s_1440f5350_0 s_14012ac40_0
#define s_1440f54d0_0 s_14012ac40_0
#define s_1440f55f0_0 s_14012ac40_0
#define s_1440f5690_0 s_14012ac40_0
#define s_1440f5700_0 s_14012ac40_0
#define s_1440f5170_1 s_14352bbf0_1
#define s_1440f52e0_0 s_14000a5e0_0
#define s_1440f5350_32 s_140002320_36
#define s_1440f5350_33 s_140002320_36
#define s_1440f54d0_32 s_140002320_36
#define s_1440f55f0_34 s_1400b2a60_34
#define s_1440f55f0_35 s_1400b2a60_35
#define s_1440f5700_34 s_140d78030_34
#define s_1440f5700_36 s_140001bf0_32
#define s_1440f5700_37 s_140001440_34
#define s_14012ae30_1 s_1400028d0_0

struct s_1440f5170_0 {
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f5170_0) == 1216, "");
struct s_1440f55f0_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f55f0_33) == 4296, "");
struct s_1440f5700_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f5700_33) == 4296, "");
#define s_1440f5700_32 class_1462e6510

struct s_1400028d0_0;
struct s_1400028d0_0;
struct s_1440f5170_0;
struct s_14352bbf0_1;
struct s_14000a5e0_0;
struct s_1400028d0_0;
struct s_14012ac40_0;
struct s_1400028d0_0;
struct s_14012ac40_0;
struct s_1400028d0_0;
struct s_14012ac40_0;
struct s_14012ac40_0;
struct s_14012ac40_0;

void sub_1440f5170(struct s_1440f5170_0 *a1, struct s_1440f5170_1 *a2);
void sub_1440f52e0(struct s_1440f52e0_0 *a1, struct s_1440f52e0_1 *a2, struct s_1400028d0_0 *a3);
void sub_1440f5350(struct s_1440f5350_0 *a1, struct s_1440f5350_1 *a2, uint32_t a3);
void sub_1440f54d0(struct s_1440f54d0_0 *a1, struct s_1440f54d0_1 *a2, uint8_t a3);
void sub_1440f55f0(struct s_1440f55f0_0 *a1);
void sub_1440f5690(struct s_1440f5690_0 *a1, struct s_14012ae30_1 *a2);
int8_t sub_1440f5700(struct s_1440f5700_0 *a1);

#ifdef __cplusplus
}
#endif
