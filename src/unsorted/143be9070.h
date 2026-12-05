#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143be9070_32 s_14116f000_0
#define s_143be9660_1 s_14116f000_0
#define s_143be9070_1 s_140001440_32
#define s_143be9070_33 s_140423560_37
#define s_143be9280_32 s_14000bb80_34
#define s_143be9280_33 s_1400dd220_37
#define s_143be9280_34 s_140001830_35
#define s_143be9620_0 s_1400cb1a0_38
#define s_143be9660_32 s_14006ba10_33
#define s_143be9660_33 s_14002e3c0_35
#define s_143be9660_34 s_1400095a0_32
#define s_143be9660_37 s_140039400_35
#define s_143be9660_38 s_1400095a0_32
#define s_143be9660_41 s_140066dc0_40
#define s_1400d0320_1 s_1400016d0_33

struct s_143be9660_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be9660_35) == 16, "");
struct s_143be9660_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be9660_36) == 40, "");
struct s_143be9660_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be9660_39) == 16, "");
struct s_143be9660_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be9660_40) == 40, "");
#define s_143be9070_0 class_146535670
#define s_143be9280_0 class_146535670
#define s_143be9660_0 class_146535670

struct s_1400016d0_33;
#define s_143be9070_0 class_146535670
struct class_146535670;
struct s_140001440_32;
#define s_143be9280_0 class_146535670
struct class_146535670;
struct s_1400cb1a0_38;
#define s_143be9660_0 class_146535670
struct class_146535670;
struct s_14116f000_0;

int32_t sub_143be9070(struct s_143be9070_0 *a1, struct s_143be9070_1 *a2, void *a3);
int32_t sub_143be9280(struct s_143be9280_0 *a1, void *a2, struct s_1400d0320_1 *a3);
int8_t sub_143be9620(struct s_143be9620_0 *a1);
void sub_143be9660(struct s_143be9660_0 *a1, struct s_143be9660_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
