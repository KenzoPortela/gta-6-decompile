#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143323840_0 s_14019bbb0_0
#define s_143323eb0_0 s_141c9ae00_0
#define s_143323bd0_0 s_14330e770_0
#define s_143323ef0_1 s_1433237d0_32
#define s_143323ef0_32 s_140150c30_32
#define s_143323ef0_33 s_140001440_32
#define s_1433242a0_1 s_14001b020_1
#define s_143324330_1 s_14001b020_1
#define s_1433243c0_1 s_14001b020_1
#define s_143324450_1 s_14001b020_1
#define s_1433244e0_1 s_14001b020_1
#define s_143324540_1 s_14001b020_1
#define s_141c9ae00_0 s_140005030_32

struct s_1433237d0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint16_t f0x30_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[48];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433237d0_32) == 56, "");
struct s_143323840_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143323840_32) == 32, "");
struct s_143323840_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143323840_33) == 32, "");
struct s_143323840_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143323840_34) == 24, "");
struct s_143323840_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143323840_35) == 24, "");
struct s_143323bd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143323bd0_32) == 16, "");
struct s_143323bd0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143323bd0_33) == 24, "");
struct s_143323bd0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143323bd0_34) == 24, "");
struct s_143323bd0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143323bd0_35) == 24, "");
#define s_1433237d0_0 class_1463f1b30
#define s_143323ef0_0 class_1463f1b30

struct class_1463f1ac0;
struct class_1463f1b30;
struct s_14019bbb0_0;
struct s_14330e770_0;
struct s_140005030_32;
struct s_1433237d0_32;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_14001b020_1;

extern const uint8_t g_1463f1ac0[];
extern uint8_t g_146b0d1e0[];
extern uint8_t g_146b0d1e8[];
extern uint8_t g_1485688e1;
extern uint8_t g_1485688e2;
extern uint8_t g_1485688f6;
extern uint8_t g_1485688f8;

void sub_1433237d0(struct class_1463f1b30 *a1);
void sub_143323840(struct s_143323840_0 *a1);
int32_t sub_143323bd0(struct s_143323bd0_0 *a1);
uint64_t class_1463f1ac0__vf6(void);
uint64_t class_1463f1ac0__vf7(void);
void *sub_143323eb0(struct s_143323eb0_0 *a1);
void sub_143323ef0(struct class_1463f1b30 *a1, struct s_143323ef0_1 *a2);
void sub_1433242a0(struct class_1463f1b30 *a1, struct s_1433242a0_1 *a2, void *a3, uint64_t a4);
void sub_143324330(struct class_1463f1b30 *a1, struct s_143324330_1 *a2, uint64_t a3, uint64_t a4);
void sub_1433243c0(struct class_1463f1b30 *a1, struct s_1433243c0_1 *a2, uint8_t a3, uint64_t a4);
void sub_143324450(struct class_1463f1b30 *a1, struct s_143324450_1 *a2, uint16_t a3, uint64_t a4);
void sub_1433244e0(struct class_1463f1b30 *a1, struct s_1433244e0_1 *a2, float a3, uint64_t a4);
void sub_143324540(struct class_1463f1b30 *a1, struct s_143324540_1 *a2, float a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
