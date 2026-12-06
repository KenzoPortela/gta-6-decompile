#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427d5180_32 s_140004b40_0
#define s_1427d5560_32 s_140004b40_0
#define s_1427d5100_32 s_140031a00_38
#define s_1427d5180_34 s_14193cf40_32
#define s_1427d5240_0 s_140c97180_36
#define s_1427d5240_32 s_14193cf40_32
#define s_1427d52d0_32 s_1400095a0_32
#define s_1427d5740_32 s_14001a900_38

struct s_1427d5180_0 {
    uint8_t _pad_0x0[4380];
    uint32_t f0x111c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5180_0) == 4384, "");
struct s_1427d5180_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5180_33) == 16, "");
struct s_1427d5560_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5560_33) == 16, "");
struct s_1427d5560_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1192];
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5560_34) == 1232, "");
#define s_1427d4e80_0 class_1462f1ef0
#define s_1427d5090_0 class_1462f1ef0
#define s_1427d5100_0 class_1462f1ef0
#define s_1427d53c0_0 class_1462f1ef0
#define s_1427d5560_0 class_1462f1ef0
#define s_1427d5740_0 class_1462f1ef0

struct class_1462f1ef0;
struct s_141541500_0;
#define s_1427d4e80_0 class_1462f1ef0
struct class_1462f1ef0;
#define s_1427d5100_0 class_1462f1ef0
struct class_1462f1ef0;
struct s_1427d5180_0;
struct s_140c97180_36;
#define s_1427d53c0_0 class_1462f1ef0
struct class_1462f1ef0;

extern uint32_t g_14691a650;
extern uint8_t g_1478ada50[];
extern uint8_t g_1478ade50[];

int8_t class_1462f1ef0__vf1(uint64_t a1, void *a2);
void *class_1462f1ef0__vf2(uint64_t a1, void *a2);
int32_t class_1462f1ef0__vf4(void);
uint64_t sub_1427d4e80(struct s_1427d4e80_0 *a1);
uint64_t sub_1427d5090(struct class_1462f1ef0 *a1);
uint64_t sub_1427d5100(struct s_1427d5100_0 *a1, void *a2);
void sub_1427d5180(struct s_1427d5180_0 *a1, void *a2);
void sub_1427d5240(struct s_1427d5240_0 *a1, void *a2);
void sub_1427d52d0(struct s_141541500_0 *a1, uint16_t a2, uint32_t a3, void *a4);
uint64_t sub_1427d53c0(struct s_1427d53c0_0 *a1);
void sub_1427d5560(struct class_1462f1ef0 *a1);
void sub_1427d5740(struct class_1462f1ef0 *a1);
void sub_1427d57f0(void *a1);

#ifdef __cplusplus
}
#endif
