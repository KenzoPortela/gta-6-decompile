#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14148f720_0 s_14050c330_0
#define s_14148f720_1 s_14050c330_0
#define s_14148ff20_0 s_14066b6e0_0
#define s_14148f720_35 s_140150ab0_32
#define s_14148fc10_0 s_140592fb0_34
#define s_14148fc70_1 s_1400155c0_1
#define s_14148fcc0_1 s_14148fc70_1
#define s_14148fcc0_0 s_140003fc0_0
#define s_14066b6e0_0 s_140003fc0_0
#define s_142307410_0 s_1400262f0_0
#define s_144fd9d80_16 s_1401ebae0_34

struct s_14148f720_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148f720_32) == 56, "");
struct s_14148f720_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[232];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148f720_33) == 320, "");
struct s_14148feb0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148feb0_0) == 25, "");
struct s_14148ff70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ff70_32) == 17, "");
struct s_14148ff70_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[232];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ff70_34) == 320, "");
#define s_14148f720_34 class_146628a10
#define s_14148ff70_33 class_146628a10

struct class_14630f060;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_140592fb0_34;
struct s_1400155c0_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_14148feb0_0;
struct s_140003fc0_0;
struct s_1400262f0_0;
struct s_1401ebae0_34;

extern const uint8_t g_146316cb0[];
extern const uint8_t g_146316d20[];
extern const uint8_t g_146316d60[];
extern uint64_t g_147bc7e48;

int32_t sub_14148f720(struct s_14148f720_0 *a1, struct s_14148f720_1 *a2, uint32_t a3, uint64_t a4);
void sub_14148fc10(struct s_14148fc10_0 *a1);
void sub_14148fc70(struct s_14148fcc0_0 *a1, struct s_14148fc70_1 *a2, void *a3);
void sub_14148fcc0(struct s_14148fcc0_0 *a1, struct s_14148fcc0_1 *a2, void *a3);
struct s_144fd9d80_16 *sub_14148feb0(struct s_14148feb0_0 *a1);
int32_t sub_14148ff20(struct s_14148ff20_0 *a1, void *a2);
void sub_14148ff70(void *a1, struct s_142307410_0 *a2, uint32_t a3, struct s_14050c330_0 *a4);

#ifdef __cplusplus
}
#endif
