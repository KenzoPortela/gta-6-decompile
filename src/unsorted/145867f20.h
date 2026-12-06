#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458681b0_1 s_1400016d0_33
#define s_145868600_1 s_1400016d0_33
#define s_145868310_0 s_1402b7250_1
#define s_1458682b0_0 s_14081c390_0
#define s_145867f20_0 s_140f63100_0
#define s_145868360_0 s_140f63100_0
#define s_145868600_0 s_140f63100_0
#define s_1458680f0_0 s_140f631e0_0
#define s_1458683e0_1 s_141b60970_1
#define s_145867f20_33 s_140014c20_0
#define s_145867f20_34 s_14006aff0_33
#define s_1458681b0_0 s_140040480_0
#define s_1458681b0_32 s_1401004e0_37
#define s_1458682b0_33 s_14121c9b0_33
#define s_145868360_32 s_1418b7760_32
#define s_1458683e0_32 s_1409a4d50_34
#define s_1458683e0_33 s_14003d350_38
#define s_145868540_0 s_140040480_0
#define s_1458685a0_0 s_140032520_53
#define s_145868600_2 s_140005030_32
#define s_145868600_32 s_1458681b0_33
#define s_140872980_1 s_1400016d0_33

struct s_145867f20_32 {
    uint8_t _pad_0x0[10912];
    uint64_t f0x2aa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867f20_32) == 10920, "");
struct s_145868150_0 {
    uint8_t _pad_0x0[16320];
    uint32_t f0x3fc0_32;
    uint8_t _pad_0x3fc4[76];
    uint8_t f0x4010_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145868150_0) == 16401, "");
struct s_1458681b0_33 {
    uint8_t _pad_0x0[10912];
    uint64_t f0x2aa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458681b0_33) == 10920, "");
struct s_1458682b0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458682b0_32) == 1096, "");

struct class_1463988d0;
struct s_1400016d0_33;
struct s_140f63100_0;
struct s_140f631e0_0;
struct s_145868150_0;
struct s_140040480_0;
struct s_1400016d0_33;
struct s_14081c390_0;
struct s_1402b7250_1;
struct s_140f63100_0;
struct s_141b60970_1;
struct s_140040480_0;
struct s_140032520_53;
struct s_140f63100_0;
struct s_1400016d0_33;
struct s_140005030_32;

extern uint8_t g_147ed66d0[];
extern uint8_t g_147ed66d4[];
extern uint8_t g_147ed6755[];

uint64_t sub_145867f20(struct s_145867f20_0 *a1);
uint64_t sub_1458680f0(struct s_1458680f0_0 *a1, uint32_t a2);
void sub_145868150(struct s_145868150_0 *a1);
void sub_1458681b0(struct s_1458681b0_0 *a1, struct s_1458681b0_1 *a2, void *a3, void *a4, uint64_t a5);
struct s_145868310_0 *sub_1458682b0(struct s_1458682b0_0 *a1, uint32_t a2, struct s_140872980_1 *a3, uint8_t a4);
void sub_145868310(struct s_145868310_0 *a1, struct s_140872980_1 *a2, uint8_t a3);
void sub_145868360(struct s_145868360_0 *a1);
void sub_145868540(struct s_145868540_0 *a1, void *a2);
void sub_1458685a0(struct s_1458685a0_0 *a1, void *a2);
void sub_145868600(struct s_145868600_0 *a1, struct s_145868600_1 *a2, struct s_145868600_2 *a3);

#ifdef __cplusplus
}
#endif
