#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14369db60_32 s_1400016d0_33
#define s_14369de80_0 s_1400016d0_33
#define s_14369df30_0 s_1400016d0_33
#define s_14369df60_32 s_1401f16c0_32
#define s_14369db60_33 s_140003730_35
#define s_14369dc00_33 s_140057c80_38
#define s_14369dd00_33 s_140997150_36
#define s_14369dd00_34 s_14369dd00_32
#define s_14369dd00_35 s_140040120_33
#define s_14369de80_32 s_140051d40_34
#define s_14369de80_35 s_14003aff0_32
#define s_14369de80_36 s_14369de80_34
#define s_14369de80_37 s_14369de80_34
#define s_14369dfd0_32 s_1400b1dd0_32
#define s_14369dfd0_33 s_140014c20_0
#define s_14369dfd0_34 s_140002320_36
#define s_14369dfd0_35 s_140014c20_0
#define s_14369dfd0_36 s_140002320_36
#define s_14369dfd0_37 s_140014c20_0
#define s_14369dfd0_38 s_140002320_36

struct s_14369dc00_32 {
    uint8_t _pad_0x0[6876];
    uint32_t f0x1adc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369dc00_32) == 6880, "");
struct s_14369dd00_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369dd00_32) == 282, "");
struct s_14369de80_33 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369de80_33) == 7952, "");
struct s_14369de80_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369de80_34) == 48, "");

struct class_1464ea2d0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1464ea7e8[];
extern const uint8_t g_1464ea800[];

void sub_14369dd00(void *a1, struct s_14369de80_0 *a2);
int32_t sub_14369de80(struct s_14369de80_0 *a1);
int32_t sub_14369df30(struct s_14369df30_0 *a1);
int32_t sub_14369df60(uint32_t a1, void *a2);
int32_t sub_14369dfd0(uint8_t a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
