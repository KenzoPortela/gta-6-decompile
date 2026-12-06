#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426c0b70_1 s_1400016d0_33
#define s_1426c0d30_32 s_1400016d0_33
#define s_1426c0fd0_1 s_1400016d0_33
#define s_1426c1280_1 s_1400016d0_33
#define s_1426c13d0_1 s_1400016d0_33
#define s_1426c13d0_34 s_1400016d0_33
#define s_1426c1850_33 s_1400016d0_33
#define s_1426c1900_1 s_1400016d0_33
#define s_1426c0d30_2 s_140886cc0_0
#define s_1426c0b70_32 s_140051d40_34
#define s_1426c0b70_33 s_140dc0ac0_32
#define s_1426c0b70_34 s_14018d010_32
#define s_1426c0d30_33 s_140001440_34
#define s_1426c0d30_34 s_14003d350_38
#define s_1426c0d30_35 s_1400019e0_34
#define s_1426c0d30_36 s_1400019e0_34
#define s_1426c0d30_37 s_140001440_34
#define s_1426c0d30_38 s_140001440_34
#define s_1426c0fd0_32 s_140001440_34
#define s_1426c0fd0_33 s_140002320_36
#define s_1426c0fd0_34 s_140084350_37
#define s_1426c0fd0_35 s_140036d30_32
#define s_1426c0fd0_38 s_140001440_34
#define s_1426c1280_32 s_140001440_32
#define s_1426c1280_33 s_140194570_16
#define s_1426c1280_34 s_1426a5900_32
#define s_1426c13d0_33 s_140001440_32
#define s_1426c13d0_35 s_140001440_34
#define s_1426c13d0_36 s_140080b90_33
#define s_1426c1730_32 s_140001440_34
#define s_1426c1730_33 s_1400019e0_34
#define s_1426c1850_32 s_140001440_34
#define s_1426c1900_32 s_140001440_34
#define s_1426c1900_33 s_14003d350_38
#define s_1426c1900_35 s_14003d350_38
#define s_1426c1a00_16 s_1426c1280_35
#define s_1426c1a10_32 s_140001440_34
#define s_1426c1a10_33 s_140001440_32
#define s_143018f50_1 s_1400016d0_33

struct s_1426c0d30_1 {
    uint8_t _pad_0x0[227];
    uint8_t f0xe3_8;
    uint8_t _pad_0xe4[52];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[56];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426c0d30_1) == 368, "");
struct s_1426c0fd0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426c0fd0_36) == 160, "");
struct s_1426c0fd0_37 {
    uint8_t _pad_0x0[1031];
    uint8_t f0x407_8;
    uint8_t _pad_0x408[11];
    uint8_t f0x413_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426c0fd0_37) == 1044, "");
struct s_1426c1280_35 {
    uint8_t _pad_0x0[24035];
    uint8_t f0x5de3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426c1280_35) == 24036, "");
#define s_1426c1850_0 class_14626b050
#define s_1426c1a10_0 class_14626b050
#define s_1426c1730_16 class_14627d600
#define s_1426c1900_0 class_14627d600
#define s_1426c13d0_32 class_146377600
#define s_1426c1900_34 class_14653e240

struct class_14627d600;
struct class_1463b7370;
struct s_1400016d0_33;
struct s_140886cc0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1426c1730_16 class_14627d600
struct class_14627d600;
struct s_1400016d0_33;
struct s_1426c1280_35;
struct s_1400016d0_33;

extern const uint8_t g_146161828[];
extern uint32_t g_1477b7d0c;
extern uint32_t g_1477b7d14;
extern uint32_t g_1477b7d28;
extern uint32_t g_1477b7d2c;

int8_t class_14627d600__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_14627d600__vf116(void);
uint64_t class_14627d600__vf147(void);
int8_t sub_1426c1850(struct class_14627d600 *a1, struct s_143018f50_1 *a2);
int8_t sub_1426c1900(struct class_14627d600 *a1, struct s_1426c1900_1 *a2);
struct s_1426c1a00_16 *sub_1426c1a00(void *a1);
int8_t sub_1426c1a10(struct class_14627d600 *a1);

#ifdef __cplusplus
}
#endif
