#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cd0110_0 s_14045f0d0_0
#define s_141ccf8b0_1 s_14129ad60_32
#define s_141ccfa50_0 s_141ccf8b0_0
#define s_141ccfa50_1 s_14129ad60_32
#define s_141ccfbf0_32 s_1400682f0_33
#define s_141ccfda0_0 s_140123730_33
#define s_141cd0960_2 s_141ccfe40_32
#define s_141cd0110_1 s_140040120_33
#define s_141cd0190_0 s_140123730_33
#define s_141cd05a0_0 s_141cd0190_0
#define s_141cd0190_32 s_141a87d70_1
#define s_141cd05a0_32 s_14122a920_1
#define s_141cd06a0_0 s_140123730_33
#define s_141cd06a0_1 s_140040120_33
#define s_141cd0960_0 s_140003fc0_0
#define s_141cd0960_32 s_141ccfe40_32
#define s_141cd0f00_0 s_141a9fbb0_37

struct s_141ccf8b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccf8b0_0) == 20, "");
struct s_141ccfbf0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccfbf0_0) == 44, "");
struct s_141ccfbf0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[20];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccfbf0_1) == 44, "");
struct s_141ccfe40_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccfe40_0) == 40, "");
struct s_141ccfe40_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[8];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccfe40_1) == 40, "");
struct s_141ccfe40_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccfe40_32) == 48, "");
struct s_141cd0190_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd0190_1) == 12, "");

struct s_141ccf8b0_0;
struct s_14129ad60_32;
struct s_141ccf8b0_0;
struct s_14129ad60_32;
struct s_141ccfbf0_0;
struct s_141ccfbf0_1;
struct s_140123730_33;
struct s_141ccfe40_0;
struct s_141ccfe40_1;
struct s_14045f0d0_0;
struct s_140040120_33;
struct s_140123730_33;
struct s_141cd0190_1;
struct s_140123730_33;
struct s_140123730_33;
struct s_140040120_33;
struct s_140003fc0_0;
struct s_141ccfe40_32;
struct s_141a9fbb0_37;

void sub_141ccf8b0(struct s_141ccf8b0_0 *a1, struct s_141ccf8b0_1 *a2);
void sub_141ccfa50(struct s_141ccfa50_0 *a1, struct s_141ccfa50_1 *a2);
void sub_141ccfbf0(struct s_141ccfbf0_0 *a1, struct s_141ccfbf0_1 *a2);
void sub_141ccfda0(struct s_141ccfda0_0 *a1, uint32_t a2, uint32_t a3);
void sub_141ccfe40(struct s_141ccfe40_0 *a1, struct s_141ccfe40_1 *a2);
void sub_141cd0110(struct s_141cd0110_0 *a1, struct s_141cd0110_1 *a2);
void sub_141cd0190(struct s_141cd0190_0 *a1, struct s_141cd0190_1 *a2);
void sub_141cd05a0(struct s_141cd05a0_0 *a1, uint32_t a2, uint32_t a3);
struct s_141cd06a0_0 *sub_141cd06a0(struct s_141cd06a0_0 *a1, struct s_141cd06a0_1 *a2);
uint64_t sub_141cd0960(struct s_141cd0960_0 *a1, uint64_t a2, struct s_141cd0960_2 *a3, void *a4);
void sub_141cd0f00(struct s_141cd0f00_0 *a1, struct s_141cd0f00_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
