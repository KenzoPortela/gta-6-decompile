#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bcc810_32 s_140003ab0_36
#define s_142bcc810_33 s_14000cce0_41
#define s_142bcc810_34 s_1400189b0_35
#define s_142bcc810_35 s_14156b060_32
#define s_142bcc810_37 s_1400b8f40_32
#define s_142bcc810_38 s_1400065c0_32
#define s_142bcc810_39 s_140014c20_0
#define s_142bcc810_40 s_140014c20_0
#define s_142bcc810_41 s_1400189b0_35
#define s_142bcc810_42 s_140040480_32
#define s_142bcc810_44 s_1400b8f40_32
#define s_142bcc810_45 s_1400065c0_32
#define s_142bcc810_46 s_140014c20_0
#define s_142bcc810_47 s_140014c20_0
#define s_142bcc810_48 s_140006c10_32
#define s_142bcd200_0 s_140003fc0_0
#define s_142bcd200_1 s_1400155c0_1
#define s_142bcd200_32 s_1400189b0_35

struct s_142bcc810_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcc810_36) == 48, "");
struct s_142bcc810_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcc810_43) == 48, "");

struct s_140003fc0_0;
struct s_1400155c0_1;

int32_t sub_142bcc7c0(void *a1);
void sub_142bcc810(void *a1);
void sub_142bcd200(struct s_142bcd200_0 *a1, struct s_142bcd200_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
