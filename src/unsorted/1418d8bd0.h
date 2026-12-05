#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d8ef0_33 s_1400016d0_33
#define s_1418d9770_0 s_1400016d0_33
#define s_1418d8de0_0 s_1401f16c0_32
#define s_1418d8ef0_0 s_1401f16c0_32
#define s_1418d8d50_0 s_140c13470_0
#define s_1418d8bd0_1 s_140d6d1d0_35
#define s_1418d9770_1 s_140d93a80_1
#define s_1418d8bd0_2 s_14003be70_32
#define s_1418d8de0_32 s_140001440_34
#define s_1418d8de0_33 s_140430870_37
#define s_1418d8ee0_0 s_1400f3720_60
#define s_1418d8ef0_34 s_140771180_32
#define s_1418d8ef0_35 s_140e41150_34
#define s_1418d8ef0_36 s_14001cf20_0
#define s_1418d8ef0_37 s_140430870_37
#define s_1418d8ef0_38 s_140001440_34
#define s_1418d9770_33 s_14033a030_0
#define s_1418d9770_35 s_140002320_36
#define s_1418d9770_36 s_140002320_36
#define s_1418d9770_37 s_140002320_36

struct s_1418d8ef0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d8ef0_2) == 29, "");
struct s_1418d9770_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d9770_32) == 16, "");
#define s_1418d8bd0_0 class_1463036d0
#define s_1418d9b50_0 class_1463036d0
#define s_1418d8ef0_32 class_1463c0040
#define s_1418d9770_34 class_1463c0040

#define s_1418d8bd0_0 class_1463036d0
struct class_1463036d0;
struct s_140d6d1d0_35;
struct s_14003be70_32;
struct s_140c13470_0;
struct s_1401f16c0_32;
struct s_1400f3720_60;
struct s_1401f16c0_32;
struct s_1418d8ef0_2;
struct s_1400016d0_33;
struct s_140d93a80_1;
#define s_1418d9b50_0 class_1463036d0
struct class_1463036d0;

int8_t sub_1418d8bd0(struct s_1418d8bd0_0 *a1, struct s_1418d8bd0_1 *a2, struct s_1418d8bd0_2 *a3, uint8_t a4, uint8_t a5);
struct s_1418d8d50_0 *sub_1418d8d50(struct s_1418d8d50_0 *a1, uint32_t a2, uint32_t a3);
struct s_1418d8de0_0 *sub_1418d8d80(struct s_1418d9770_0 *a1, struct s_1418d9770_1 *a2, uint8_t a3);
void sub_1418d8dd0(struct s_1418d8ef0_0 *a1, void *a2);
int32_t sub_1418d8de0(struct s_1418d8de0_0 *a1, uint8_t a2, uint8_t a3);
void sub_1418d8ed0(struct s_1418d8ee0_0 *a1, uint8_t a2);
void sub_1418d8ee0(struct s_1418d8ee0_0 *a1);
void sub_1418d8ef0(struct s_1418d8ef0_0 *a1, void *a2, struct s_1418d8ef0_2 *a3);
void *sub_1418d9770(struct s_1418d9770_0 *a1, struct s_1418d9770_1 *a2);
void sub_1418d9b50(struct s_1418d9b50_0 *a1);

#ifdef __cplusplus
}
#endif
