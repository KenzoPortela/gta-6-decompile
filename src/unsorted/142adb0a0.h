#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142adb570_32 s_140947ea0_0
#define s_142adb1b0_0 s_1410a3630_1
#define s_142adb330_1 s_1410a3630_1
#define s_142adb0f0_32 s_141c9c790_0
#define s_142adb1b0_32 s_1404a8960_32
#define s_142adb450_32 s_14056f5c0_33
#define s_142adb680_35 s_140b8a5d0_36
#define s_142adb680_37 s_1401ff050_39
#define s_142adbc90_34 s_140014c60_34
#define s_142adbc90_35 s_1400095e0_35
#define s_142adbc90_36 s_1400095e0_35
#define s_142adbc90_37 s_140014c60_34
#define s_144079490_0 s_1400f2190_33

struct s_142adb680_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[376];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142adb680_32) == 400, "");
struct s_142adb680_33 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142adb680_33) == 392, "");
struct s_142adb680_34 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142adb680_34) == 392, "");
struct s_142adb680_36 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142adb680_36) == 400, "");
#define s_142adbc90_0 class_1463245b0
#define s_142adbc90_32 class_1463245b0
#define s_142adbc90_33 class_1463245b0

struct class_146324550;
struct class_146324580;
struct class_1463245b0;
struct class_14659e650;
struct s_1410a3630_1;
struct s_1410a3630_1;
struct s_1400f2190_33;

extern const uint8_t g_146324580[];
extern uint64_t g_14697f510;
extern uint64_t g_14697f7b8;
extern uint64_t g_146990720;
extern uint8_t g_14ab5d188[];

void sub_142adb180(uint32_t a1);
void sub_142adb1b0(struct s_142adb1b0_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_142adb3e0(uint32_t a1, uint32_t a2, uint32_t a3);
int32_t sub_142adb630(struct s_144079490_0 *a1, void *a2, void *a3);
struct class_14659e650 *sub_142adb670(void);
void sub_142adb680(void *a1, uint8_t a2);
void sub_142adb970(uint32_t a1);
int32_t sub_142adbb00(struct s_144079490_0 *a1, void *a2, void *a3);
struct class_14659e650 *sub_142adbb40(void);
int32_t sub_142adbc40(struct s_144079490_0 *a1, void *a2, void *a3);
struct class_14659e650 *sub_142adbc80(void);
uint64_t sub_142adbc90(struct class_1463245b0 *a1);

#ifdef __cplusplus
}
#endif
