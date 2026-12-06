#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c18320_33 s_1400016d0_33
#define s_142c169c0_0 s_140aec2a0_0
#define s_142c172c0_0 s_140aec2a0_0
#define s_142c16750_32 s_14086fa70_1
#define s_142c169c0_2 s_14006be10_32
#define s_142c169c0_32 s_140001550_32
#define s_142c169c0_33 s_140003a10_33
#define s_142c169c0_34 s_140004390_34
#define s_142c16bc0_32 s_1401d71a0_32
#define s_142c16e20_32 s_14014a8e0_50
#define s_142c17080_32 s_14086fa70_1
#define s_142c172c0_2 s_14006be10_32
#define s_142c172c0_32 s_140001550_32
#define s_142c172c0_33 s_140003a10_33
#define s_142c172c0_34 s_140004390_34
#define s_142c174a0_32 s_1400778c0_32
#define s_142c176f0_16 s_1400778c0_32
#define s_142c176f0_33 s_140becc00_33
#define s_142c176f0_34 s_1400b3550_70
#define s_142c17960_32 s_14086fa70_1
#define s_142c17ba0_32 s_140068c00_35
#define s_142c17ba0_33 s_140001440_32
#define s_142c17ba0_34 s_140188910_0
#define s_142c17d40_32 s_140001550_32
#define s_142c17d40_33 s_140003a10_33
#define s_142c17fc0_32 s_140001440_32
#define s_142c180c0_3 s_140005a50_0
#define s_142c180c0_32 s_140001440_32
#define s_142c181f0_3 s_140005a50_0
#define s_142c181f0_32 s_140001440_32
#define s_142c18320_32 s_140001550_32
#define s_142c18320_34 s_140003a10_33
#define s_142c18320_35 s_140038eb0_34

struct s_142c176f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c176f0_32) == 41, "");
struct s_142c17d40_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c17d40_0) == 136, "");
struct s_142c18320_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[6];
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[30];
            uint16_t f0x1e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c18320_36) == 32, "");
#define s_142c16750_0 class_146303640
#define s_142c17080_0 class_146303640
#define s_142c17960_0 class_146303640
#define s_142c17eb0_0 class_146303640
#define s_142c17fc0_0 class_146303640
#define s_142c180c0_0 class_146303640
#define s_142c181f0_0 class_146303640
#define s_142c18320_0 class_146303640

#define s_142c16750_0 class_146303640
struct class_146303640;
struct s_140aec2a0_0;
struct s_14006be10_32;
#define s_142c17080_0 class_146303640
struct class_146303640;
struct s_140aec2a0_0;
struct s_14006be10_32;
#define s_142c17960_0 class_146303640
struct class_146303640;
struct s_142c17d40_0;
#define s_142c17eb0_0 class_146303640
struct class_146303640;
#define s_142c17fc0_0 class_146303640
struct class_146303640;
#define s_142c180c0_0 class_146303640
struct class_146303640;
struct s_140005a50_0;
#define s_142c181f0_0 class_146303640
struct class_146303640;
struct s_140005a50_0;
#define s_142c18320_0 class_146303640
struct class_146303640;

void sub_142c16750(struct s_142c16750_0 *a1, void *a2, float a3, float a4);
void sub_142c169c0(struct s_142c169c0_0 *a1, uint32_t a2, struct s_142c169c0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);
void sub_142c16bc0(uint64_t a1, void *a2);
void sub_142c16e10(uint64_t a1);
void sub_142c16e20(uint64_t a1, void *a2);
void sub_142c17070(uint64_t a1);
void sub_142c17080(struct s_142c17080_0 *a1, void *a2, uint32_t a3);
void sub_142c172c0(struct s_142c172c0_0 *a1, uint32_t a2, struct s_142c172c0_2 *a3, void *a4, uint64_t a5, uint32_t a6);
void sub_142c174a0(uint64_t a1, void *a2);
void sub_142c176f0(uint64_t a1);
void sub_142c17950(uint64_t a1);
void sub_142c17960(struct s_142c17960_0 *a1, void *a2, uint8_t a3);
void sub_142c17ba0(void);
int32_t sub_142c17d20(uint32_t a1);
int8_t sub_142c17d40(struct s_142c17d40_0 *a1);
void sub_142c17eb0(struct s_142c17eb0_0 *a1, void *a2);
void sub_142c17ef0(void *a1, uint8_t a2);
int8_t sub_142c17f00(uint32_t a1);
int8_t sub_142c17f30(uint32_t a1, float a2, float a3, uint8_t a4);
void sub_142c17fc0(struct s_142c17fc0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);
void sub_142c180c0(struct s_142c180c0_0 *a1, uint128_t a2, uint8_t a3, struct s_142c180c0_3 *a4, uint8_t a5);
void sub_142c181f0(struct s_142c181f0_0 *a1, uint128_t a2, uint8_t a3, struct s_142c181f0_3 *a4, uint8_t a5);
void sub_142c18320(struct s_142c18320_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
