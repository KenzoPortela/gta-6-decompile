#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144383570_0 s_1401baad0_0
#define s_1443835a0_0 s_1401baad0_0
#define s_144383570_32 s_1401baad0_1
#define s_1443835a0_32 s_1401baad0_1
#define s_1443834e0_1 s_1443834e0_0
#define s_1443834e0_32 s_140003340_34
#define s_144383510_1 s_144383510_0
#define s_144383510_32 s_140003340_34
#define s_1443835a0_1 s_144383570_1

struct s_1443834e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443834e0_0) == 20, "");
struct s_144383510_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144383510_0) == 20, "");
struct s_144383570_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144383570_1) == 24, "");
#define s_144383380_0 class_14630dd50

struct class_14630dd50;
struct class_146343eb0;
struct class_14659e650;
struct class_1465e68c0;
struct class_1465e69a0;
struct class_1465eaa80;
struct class_146681240;
struct class_146681330;
#define s_144383380_0 class_14630dd50
struct class_14630dd50;
struct s_1443834e0_0;
struct s_1443834e0_0;
struct s_144383510_0;
struct s_144383510_0;
struct s_1401baad0_0;
struct s_144383570_1;
struct s_1401baad0_0;
struct s_144383570_1;

extern const uint8_t g_1467665a4[];
extern uint64_t g_146d80a68;
extern uint64_t g_146d80cc8;

uint128_t sub_144383380(struct s_144383380_0 *a1, uint32_t a2, void *a3);
void sub_1443833f0(struct class_14630dd50 *a1, uint64_t a2);
uint64_t sub_144383400(void *a1, uint32_t a2);
uint64_t sub_144383460(void *a1);
uint64_t sub_144383470(struct class_146343eb0 *a1, uint32_t a2);
uint64_t sub_1443834d0(struct class_146343eb0 *a1);
void sub_1443834e0(struct s_1443834e0_0 *a1, struct s_1443834e0_1 *a2);
void sub_144383510(struct s_144383510_0 *a1, struct s_144383510_1 *a2);
struct class_14659e650 *class_146681330__vf8(void);
void sub_144383570(struct s_144383570_0 *a1, struct s_144383570_1 *a2);
void sub_1443835a0(struct s_1443835a0_0 *a1, struct s_1443835a0_1 *a2);
struct class_14659e650 *class_146681240__vf8(void);
void sub_144383920(uint64_t a1, void *a2);
void class_1465e68c0__vf15(struct class_1465e68c0 *self);

#ifdef __cplusplus
}
#endif
