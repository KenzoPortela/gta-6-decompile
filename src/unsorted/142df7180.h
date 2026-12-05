#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142df7480_1 s_1400016d0_33
#define s_142df7480_33 s_1406e5f20_0
#define s_142df7180_32 s_1405369d0_33
#define s_142df71d0_32 s_1404f6530_35
#define s_142df72c0_2 s_1400ca9a0_35
#define s_142df72f0_32 s_1400095a0_32
#define s_142df72f0_34 s_14003d350_38
#define s_142df7480_34 s_14000b5b0_33
#define s_142df7600_0 s_14088e740_33
#define s_141248390_1 s_1400016d0_33
#define s_142d5add0_0 s_1400016d0_33

struct s_142df72f0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df72f0_33) == 341, "");
struct s_142df7480_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[198];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[830];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df7480_0) == 1088, "");
struct s_142df7480_35 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df7480_35) == 64, "");
#define s_142df7480_32 class_14637e0e0

struct class_14637e340;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400ca9a0_35;
struct s_142df7480_0;
struct s_1400016d0_33;
struct s_14088e740_33;

void sub_142df7480(struct s_142df7480_0 *a1, struct s_142df7480_1 *a2, struct class_14637e340 *a3);
void sub_142df75e0(struct s_142d5add0_0 *a1);
int8_t sub_142df7600(struct s_142df7600_0 *a1);

#ifdef __cplusplus
}
#endif
