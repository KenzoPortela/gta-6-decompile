#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429dcef0_0 s_1429dc550_0
#define s_1429dc550_32 s_140001550_32
#define s_1429dc550_33 s_1400fb700_33
#define s_1429dc550_34 s_1400fb700_33
#define s_1429dc550_35 s_140003a10_33
#define s_1429dc550_36 s_1400fb700_33
#define s_1429dc550_37 s_140c272f0_34
#define s_1429dc550_38 s_1401f6780_50
#define s_1429dca10_0 s_1405e8300_33
#define s_1429dca10_32 s_140001550_32
#define s_1429dca10_33 s_1400fb700_33
#define s_1429dca10_34 s_1400fb700_33
#define s_1429dca10_35 s_140003a10_33
#define s_1429dcef0_32 s_140001550_32
#define s_1429dcef0_33 s_14030b770_1
#define s_1429dcef0_34 s_140003a10_33
#define s_1429dcef0_35 s_140004390_34
#define s_1429dcef0_36 s_140c272f0_34
#define s_1429dcef0_37 s_1401f6780_50
#define s_1429dcef0_38 s_140003a10_33
#define s_1429dd450_1 s_140040120_33
#define s_1429dd6b0_0 s_140003340_34
#define s_1429dd6b0_1 s_140007210_32
#define s_1429dd6f0_0 s_14002b5a0_0

struct s_1429dc550_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dc550_0) == 56, "");
struct s_1429dca10_36 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dca10_36) == 20, "");
struct s_1429dca10_37 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[80];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dca10_37) == 114, "");
struct s_1429dce20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[33];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dce20_0) == 58, "");
struct s_1429dd450_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dd450_0) == 16, "");

struct s_1429dc550_0;
struct s_1405e8300_33;
struct s_1429dce20_0;
struct s_1429dc550_0;
struct s_1429dd450_0;
struct s_140040120_33;
struct s_140003340_34;
struct s_140007210_32;
struct s_14002b5a0_0;

void sub_1429dc550(struct s_1429dc550_0 *a1, uint64_t a2);
int32_t sub_1429dca10(struct s_1429dca10_0 *a1, uint64_t a2);
uint64_t sub_1429dce20(struct s_1429dce20_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);
void sub_1429dcef0(struct s_1429dcef0_0 *a1, uint64_t a2);
void sub_1429dd450(struct s_1429dd450_0 *a1, struct s_1429dd450_1 *a2);
void sub_1429dd6b0(struct s_1429dd6b0_0 *a1, struct s_1429dd6b0_1 *a2);
void sub_1429dd6f0(struct s_1429dd6f0_0 *a1);
uint64_t sub_1429dd700(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
