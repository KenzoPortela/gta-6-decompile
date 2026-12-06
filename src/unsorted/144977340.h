#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144977340_32 s_14019c630_0
#define s_144977340_33 s_14019c630_0
#define s_144977340_38 s_14019c630_0
#define s_144978390_0 s_14019c630_0
#define s_144978390_1 s_14019c630_0
#define s_144978390_2 s_14019c630_0
#define s_144977340_34 s_1400df830_33
#define s_144977340_35 s_14019c630_33
#define s_144977340_37 s_1400df830_33
#define s_144977340_39 s_144977340_36
#define s_144977340_40 s_1400554e0_0
#define s_144977340_41 s_14019c630_33
#define s_144977340_42 s_1400df830_33
#define s_144977340_44 s_1400554e0_0
#define s_144977340_45 s_1400554e0_0
#define s_144977340_46 s_1400554e0_0
#define s_144977340_47 s_1400df830_33
#define s_144977340_48 s_144977340_43
#define s_144977340_49 s_1400554e0_0
#define s_144977340_50 s_1400554e0_0
#define s_144977340_51 s_1400554e0_0
#define s_144977340_52 s_1400df830_33
#define s_144977340_53 s_144977340_36
#define s_144977340_54 s_14019c630_33
#define s_144977340_55 s_1400df830_33
#define s_144977340_56 s_14019c630_33
#define s_144977340_57 s_144977340_36
#define s_144977340_58 s_14019c630_33
#define s_144977340_59 s_1400df830_33
#define s_144977340_60 s_144977340_16
#define s_144978390_32 s_1400554e0_0
#define s_144978390_33 s_1400554e0_0
#define s_144978390_34 s_1400554e0_0
#define s_144978390_35 s_1400554e0_0
#define s_144978390_36 s_1400554e0_0
#define s_144978390_37 s_1400554e0_0
#define s_144978390_38 s_1400554e0_0
#define s_144978390_39 s_1400554e0_0
#define s_144978390_40 s_1400554e0_0

struct s_144977340_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144977340_16) == 16, "");
struct s_144977340_36 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144977340_36) == 69, "");
struct s_144977340_43 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[280];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144977340_43) == 292, "");

struct s_14019c630_0;
struct s_14019c630_0;
struct s_14019c630_0;

void sub_144977340(uint64_t a1, struct s_144978390_0 *a2, void *a3);
void sub_144978390(struct s_144978390_0 *a1, struct s_144978390_1 *a2, struct s_144978390_2 *a3);

#ifdef __cplusplus
}
#endif
