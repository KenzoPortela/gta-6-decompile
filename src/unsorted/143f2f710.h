#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f2f740_33 s_1401468a0_33
#define s_143f2fa00_32 s_1401468a0_33
#define s_143f2faf0_32 s_1401468a0_33
#define s_143f2fe30_1 s_1401468a0_33
#define s_143f2fa00_1 s_1401468a0_49
#define s_143f2f740_32 s_140001550_32
#define s_143f2f740_34 s_140003a10_33
#define s_143f2f740_35 s_140142f80_1
#define s_143f2f740_36 s_1401468a0_35
#define s_143f2f740_37 s_140142f80_1
#define s_143f2fa00_33 s_140142f80_1
#define s_143f2fa00_34 s_140142f80_1
#define s_143f2faf0_33 s_1401468a0_34
#define s_143f2faf0_34 s_1401468a0_34
#define s_143f2faf0_35 s_14006a390_32
#define s_143f2faf0_36 s_1401468a0_34
#define s_143f2faf0_37 s_140142f80_1
#define s_143f2faf0_38 s_140142f80_1
#define s_143f2faf0_39 s_1401468a0_35
#define s_143f2faf0_40 s_142cc7310_34
#define s_143f2faf0_42 s_142cc7310_34
#define s_143f2faf0_43 s_1410c8710_32
#define s_143f2faf0_44 s_140142f80_1
#define s_143f2faf0_45 s_1401468a0_35
#define s_143f2fe30_32 s_140142f80_1
#define s_143f2fe30_33 s_140142f80_1
#define s_143f2fe30_34 s_140142f80_1
#define s_143f2fe30_35 s_140142f80_1
#define s_143f2fe30_36 s_140142f80_1
#define s_143f2fe30_37 s_140142f80_1
#define s_143f30130_1 s_1413d3370_0
#define s_143f30250_0 s_140253d00_0
#define s_1401468a0_49 s_1401468a0_35

struct s_143f2faf0_41 {
    uint8_t _pad_0x0[1968];
    uint64_t f0x7b0_64;
    uint64_t f0x7b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f2faf0_41) == 1984, "");
struct s_143f30130_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f30130_0) == 24, "");
struct s_143f302f0_0 {
    uint8_t _pad_0x0[1072];
    uint32_t f0x430_32;
    uint32_t f0x434_32;
    uint64_t f0x438_64;
    uint8_t _pad_0x440[11040];
    uint64_t f0x2f60_64;
    uint8_t _pad_0x2f68[400];
    uint64_t f0x30f8_64;
    uint8_t _pad_0x3100[400];
    uint64_t f0x3290_64;
    uint8_t _pad_0x3298[472];
    uint32_t f0x3470_32;
    uint32_t f0x3474_32;
    uint8_t _pad_0x3478[920];
    uint32_t f0x3810_32;
    uint32_t f0x3814_32;
    uint64_t f0x3818_64;
    uint32_t f0x3820_32;
    uint32_t f0x3824_32;
    uint64_t f0x3828_64;
    uint32_t f0x3830_32;
    uint32_t f0x3834_32;
    uint64_t f0x3838_64;
    uint32_t f0x3840_32;
    uint32_t f0x3844_32;
    uint64_t f0x3848_64;
    uint32_t f0x3850_32;
    uint32_t f0x3854_32;
    uint64_t f0x3858_64;
    uint32_t f0x3860_32;
    uint32_t f0x3864_32;
    uint64_t f0x3868_64;
    uint8_t _pad_0x3870[136];
    uint64_t f0x38f8_64;
    uint32_t f0x3900_32;
    uint32_t f0x3904_32;
    uint64_t f0x3908_64;
    uint32_t f0x3910_32;
    uint32_t f0x3914_32;
    uint64_t f0x3918_64;
    uint32_t f0x3920_32;
    uint32_t f0x3924_32;
    uint64_t f0x3928_64;
    uint32_t f0x3930_32;
    uint32_t f0x3934_32;
    uint64_t f0x3938_64;
    uint8_t _pad_0x3940[32];
    uint64_t f0x3960_64;
    uint32_t f0x3968_32;
    uint32_t f0x396c_32;
    uint64_t f0x3970_64;
    uint32_t f0x3978_32;
    uint32_t f0x397c_32;
    uint64_t f0x3980_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f302f0_0) == 14728, "");
#define s_143f2f740_0 class_146560830
#define s_143f2fa00_0 class_146560830
#define s_143f2faf0_0 class_146560830
#define s_143f30060_0 class_146560830

struct class_146560830;
struct s_1401468a0_35;
struct s_1401468a0_33;
#define s_143f30060_0 class_146560830
struct class_146560830;
struct s_143f30130_0;
struct s_1413d3370_0;
struct s_140253d00_0;
struct s_143f302f0_0;

void sub_143f2fe30(void *a1, struct s_143f2fe30_1 *a2, void *a3);
void sub_143f30060(struct s_143f30060_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
struct s_143f30130_0 *sub_143f30130(struct s_143f30130_0 *a1, struct s_143f30130_1 *a2);
void sub_143f30250(struct s_143f30250_0 *a1, uint32_t a2);
void sub_143f302b0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_143f302f0(struct s_143f302f0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
