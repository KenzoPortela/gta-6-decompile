#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456cb0e0_0 s_1400016d0_33
#define s_1456cb0e0_1 s_1400016d0_33
#define s_1456cb650_1 s_1400016d0_33
#define s_1456cb7e0_34 s_1400016d0_33
#define s_1456cb1b0_0 s_1402112f0_0
#define s_1456cb7e0_0 s_1402112f0_0
#define s_1456cb340_32 s_140001440_32
#define s_1456cb340_35 s_1405aa050_34
#define s_1456cb7e0_33 s_140003c30_33
#define s_1456cb7e0_35 s_1403e9870_33
#define s_140082c90_2 s_1400016d0_33
#define s_1400bd860_0 s_14000c2f0_34

struct s_1456cb340_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cb340_33) == 4592, "");
struct s_1456cb340_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cb340_34) == 32, "");
struct s_1456cb650_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cb650_32) == 4592, "");
struct s_1456cb650_33 {
    uint8_t _pad_0x0[647];
    uint8_t f0x287_8;
    uint8_t _pad_0x288[9816];
    uint32_t f0x28e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cb650_33) == 10468, "");
struct s_1456cb7e0_32 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cb7e0_32) == 4208, "");
struct s_1456cb8f0_0 {
    uint8_t _pad_0x0[1312];
    uint8_t f0x520_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cb8f0_0) == 1313, "");
#define s_1456cb340_16 class_146416900

struct class_146416900;
struct class_14641c040;
struct s_1400016d0_33;
struct s_14000c2f0_34;
struct s_1400bd870_0;
#define s_1405b28d0_1 class_1462e68f0
struct class_1462e68f0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402112f0_0;
#define s_1456cb340_16 class_146416900
struct class_146416900;
struct s_1400016d0_33;
struct s_1402112f0_0;
struct s_1456cb8f0_0;

extern const uint8_t g_146416900[];
extern uint32_t g_149dc54f0;
extern uint32_t g_149dc5594;

void sub_1456cb0e0(struct s_1456cb0e0_0 *a1, struct s_1456cb0e0_1 *a2, uint32_t a3);
int8_t sub_1456cb1b0(struct s_1456cb1b0_0 *a1, struct s_140082c90_2 *a2, void *a3);
int8_t sub_1456cb280(uint32_t a1);
void sub_1456cb2a0(struct s_1400bd870_0 *a1, struct s_1400bd860_0 *a2, float a3, float a4, uint8_t a5);
void sub_1456cb650(struct s_1405b28d0_1 *a1, struct s_1456cb650_1 *a2);
void sub_1456cb7e0(struct s_1456cb7e0_0 *a1, uint32_t a2, uint8_t a3);
void sub_1456cb8f0(struct s_1456cb8f0_0 *a1);

#ifdef __cplusplus
}
#endif
