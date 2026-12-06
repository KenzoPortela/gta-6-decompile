#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f7960_1 s_1409662a0_32
#define s_1440f7960_32 s_140001440_32
#define s_1440f7aa0_0 s_140bb08f0_32
#define s_1440f7ae0_0 s_140350260_33
#define s_1440f7b60_0 s_140bb08f0_32
#define s_1440f7b90_0 s_140350260_33
#define s_1440f7bd0_0 s_1440f7b20_0

struct s_1440f7960_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f7960_0) == 16, "");
struct s_1440f7960_2 {
    uint8_t _pad_0x0[644];
    uint8_t f0x284_8;
    uint8_t _pad_0x285[3];
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f7960_2) == 672, "");
struct s_1440f7960_33 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f7960_33) == 8528, "");
struct s_1440f7960_34 {
    uint8_t _pad_0x0[219872];
    uint32_t f0x35ae0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f7960_34) == 219876, "");
struct s_1440f7b20_0 {
    uint8_t _pad_0x0[3256];
    uint32_t f0xcb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f7b20_0) == 3260, "");

struct s_1440f7960_0;
struct s_1409662a0_32;
struct s_1440f7960_2;
struct s_140bb08f0_32;
struct s_140350260_33;
struct s_1440f7b20_0;
struct s_140bb08f0_32;
struct s_140350260_33;
struct s_1440f7b20_0;

extern uint8_t g_1499aaa30;

uint64_t sub_1440f7960(struct s_1440f7960_0 *a1, struct s_1440f7960_1 *a2, struct s_1440f7960_2 *a3);
void sub_1440f7aa0(struct s_1440f7aa0_0 *a1, uint32_t a2);
void sub_1440f7ae0(struct s_1440f7ae0_0 *a1, uint32_t a2);
void sub_1440f7b20(struct s_1440f7b20_0 *a1, uint32_t a2);
int8_t sub_1440f7b60(struct s_1440f7b60_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_1440f7b90(struct s_1440f7b90_0 *a1, uint32_t a2);
int8_t sub_1440f7bd0(struct s_1440f7bd0_0 *a1, uint32_t a2);
float sub_1440f7c10(void *a1, uint32_t a2);
int8_t sub_1440f7ec0(void);

#ifdef __cplusplus
}
#endif
