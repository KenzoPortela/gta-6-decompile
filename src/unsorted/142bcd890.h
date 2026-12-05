#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bcd950_32 s_140018d40_32
#define s_142bcdfc0_32 s_140018d40_32
#define s_142bce010_1 s_140018d40_32
#define s_142bcd950_0 s_14194b0a0_0
#define s_142bcdfc0_0 s_14194b0a0_0
#define s_142bcd890_0 s_142bcd830_0
#define s_142bcdb30_0 s_142bcd890_32
#define s_142bcdd00_1 s_142bcd890_32
#define s_142bcdd50_1 s_142bcd890_32
#define s_142bcd9b0_2 s_1400095e0_32
#define s_142bcda10_32 s_140026830_32
#define s_142bcdb30_32 s_14017f470_34
#define s_142bcdb30_34 s_140080c20_0
#define s_142bcdb30_36 s_140080c20_0
#define s_142bcdd00_32 s_14017f470_34
#define s_142bcdd50_32 s_14017f470_34
#define s_142bcde20_32 s_14017f470_34
#define s_142bcde80_32 s_140052c00_37
#define s_142bcdeb0_32 s_140080e00_33
#define s_142bcdeb0_33 s_141029cb0_0
#define s_142bce010_37 s_142275180_37
#define s_142bcd830_0 s_1400f9e50_32
#define s_14194b0a0_0 s_140018d40_0

struct s_142bcd890_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcd890_32) == 52, "");
struct s_142bcdb30_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcdb30_33) == 24, "");
struct s_142bcdb30_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcdb30_35) == 24, "");
struct s_142bcdb30_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcdb30_37) == 24, "");
struct s_142bcdd00_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcdd00_33) == 24, "");
struct s_142bcdd50_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcdd50_33) == 24, "");
struct s_142bcde20_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcde20_33) == 24, "");
struct s_142bcdf40_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcdf40_32) == 24, "");
struct s_142bcdf40_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcdf40_33) == 24, "");
struct s_142bce010_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bce010_32) == 65, "");
struct s_142bce010_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bce010_33) == 24, "");
struct s_142bce010_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bce010_34) == 24, "");
struct s_142bce010_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bce010_35) == 24, "");
struct s_142bce010_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bce010_36) == 24, "");
struct s_142bce270_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bce270_32) == 24, "");
struct s_142bce270_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bce270_33) == 24, "");

struct s_1400f9e50_32;
struct s_140018d40_0;
struct s_1400095e0_32;
struct s_142bcd890_32;
struct s_142bcd890_32;
struct s_142bcd890_32;
struct s_140018d40_0;
struct s_140018d40_32;
struct s_145b3ab70_1;

void sub_142bcd890(struct s_142bcd890_0 *a1);
uint64_t sub_142bcd940(uint32_t a1);
void sub_142bcd950(struct s_142bcd950_0 *a1, uint32_t a2);
void sub_142bcd9a0(struct s_142bcdb30_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_142bcd9b0(struct s_145b3ab70_1 *a1, uint64_t a2, struct s_142bcd9b0_2 *a3);
void *sub_142bcda10(uint32_t a1);
void sub_142bcdb30(struct s_142bcdb30_0 *a1, fn_t a2, uint64_t a3);
int32_t sub_142bcdd00(uint32_t a1, struct s_142bcdd00_1 *a2);
int32_t sub_142bcdd50(uint32_t a1, struct s_142bcdd50_1 *a2, uint8_t a3);
int32_t sub_142bcde20(uint32_t a1);
void sub_142bcde80(void *a1, uint32_t a2);
void *sub_142bcdeb0(int32_t a1, void *a2, uint32_t a3);
void sub_142bcdf30(void);
void sub_142bcdf40(uint32_t a1);
void sub_142bcdfc0(struct s_142bcdfc0_0 *a1, uint32_t a2);
void sub_142bce010(uint32_t a1, struct s_142bce010_1 *a2);
void sub_142bce270(uint32_t a1);

#ifdef __cplusplus
}
#endif
