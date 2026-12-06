#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14581e5c0_1 s_1400016d0_33
#define s_14581ea60_2 s_1400016d0_33
#define s_14581eb00_0 s_1400016d0_33
#define s_14581e5c0_35 s_140034e90_1
#define s_14581eb00_3 s_141316ce0_2
#define s_14581e2f0_32 s_14165d6a0_34
#define s_14581e590_2 s_14165d6a0_34
#define s_14581ea60_1 s_14165d6a0_34
#define s_14581e2f0_33 s_140001440_34
#define s_14581e2f0_34 s_1401f1630_16
#define s_14581e5c0_33 s_140014250_35
#define s_14581e5c0_34 s_140216230_35
#define s_14581e5c0_36 s_140006c10_32
#define s_14581e910_0 s_140c83dd0_34
#define s_14581e910_1 s_140001550_33
#define s_14581eb00_32 s_140001440_34
#define s_141318fa0_0 s_1400016d0_33

struct s_14581e5c0_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[1017];
    uint64_t f0x47d_64;
    uint8_t _pad_0x485[27];
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[16];
    uint64_t f0x4b8_64;
    uint8_t _pad_0x4c0[48];
    uint32_t f0x4f0_32;
    uint32_t f0x4f4_32;
    uint32_t f0x4f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581e5c0_32) == 1276, "");
#define s_14581e2f0_0 class_1463bf710
#define s_14581e5c0_0 class_1463bf710
#define s_14581e970_0 class_1463bf710
#define s_14581e9d0_0 class_1463bf710

struct class_1463bf710;
struct s_1400016d0_33;
struct s_14165d6a0_34;
struct s_1400016d0_33;
struct s_140c83dd0_34;
struct s_140001550_33;
#define s_14581e9d0_0 class_1463bf710
struct class_1463bf710;
struct s_14165d6a0_34;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141316ce0_2;

extern uint32_t g_148efebf8;

void sub_14581e2f0(struct class_1463bf710 *a1, struct s_141318fa0_0 *a2);
int8_t sub_14581e590(uint8_t a1, uint16_t a2, struct s_14581e590_2 *a3);
int8_t sub_14581e5c0(struct class_1463bf710 *a1, struct s_14581e5c0_1 *a2, uint8_t a3);
void sub_14581e910(struct s_14581e910_0 *a1, struct s_14581e910_1 *a2);
int8_t sub_14581e970(struct class_1463bf710 *a1);
int32_t sub_14581e9d0(struct s_14581e9d0_0 *a1);
int8_t sub_14581ea60(void *a1, struct s_14581ea60_1 *a2, struct s_14581ea60_2 *a3, void *a4);
int8_t sub_14581eb00(struct s_14581eb00_0 *a1, uint32_t a2, uint32_t a3, struct s_14581eb00_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
