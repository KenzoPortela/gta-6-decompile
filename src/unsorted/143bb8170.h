#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb82b0_0 s_140107cf0_0
#define s_143bb83d0_0 s_1414ecd20_0
#define s_143bb81a0_32 s_140006c10_32
#define s_143bb8480_32 s_140006c10_32
#define s_143bb8490_1 s_1405cc120_34
#define s_143bb8bf0_0 s_140070be0_0
#define s_143bb8e30_0 s_14031f560_33
#define s_143bb8e70_0 s_14046d820_33

struct s_143bb8930_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb8930_0) == 53, "");
struct s_143bb89a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[85792];
            uint64_t f0x14f20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[85796];
            uint32_t f0x14f24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb89a0_32) == 85800, "");
struct s_143bb8c50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[42240];
            uint32_t f0xa510_32;
            uint32_t f0xa514_32;
            uint64_t f0xa518_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb8c50_0) == 42272, "");
struct s_143bb8c50_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1288];
            uint32_t f0x518_32;
            uint32_t f0x51c_32;
            uint64_t f0x520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb8c50_32) == 1320, "");
struct s_143bb8d60_0 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[8];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[16];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb8d60_0) == 440, "");
struct s_143bb8e70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb8e70_32) == 40, "");
struct s_143bb8e70_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb8e70_33) == 16, "");
#define s_143bb8490_0 class_146535210
#define s_143bb8950_0 class_146535210
#define s_143bb81b0_0 class_146535270

struct class_146535170;
struct class_1465351b0;
struct class_146535210;
struct class_146535270;
#define s_143bb81b0_0 class_146535270
struct class_146535270;
struct s_140107cf0_0;
struct s_1414ecd20_0;
struct s_1405cc120_34;
struct s_143bb8930_0;
#define s_143bb8950_0 class_146535210
struct class_146535210;
struct s_140070be0_0;
struct s_143bb8c50_0;
struct s_143bb8d60_0;
struct s_14031f560_33;
struct s_14046d820_33;

int32_t class_146535270__vf3(void);
void sub_143bb81b0(struct s_143bb81b0_0 *a1);
void sub_143bb82b0(struct s_143bb82b0_0 *a1);
void sub_143bb83d0(struct s_143bb83d0_0 *a1);
int32_t class_146535210__vf3(void);
void sub_143bb8490(struct class_146535210 *a1, struct s_143bb8490_1 *a2);
void sub_143bb8910(void);
void sub_143bb8930(struct s_143bb8930_0 *a1);
void sub_143bb8950(struct s_143bb8950_0 *a1);
uint64_t sub_143bb89a0(void);
void sub_143bb8a90(void *a1, uint64_t a2);
void sub_143bb8b10(struct s_143bb8e70_0 *a1);
void sub_143bb8bf0(struct s_143bb8bf0_0 *a1);
void sub_143bb8c50(struct s_143bb8c50_0 *a1);
void sub_143bb8d60(struct s_143bb8d60_0 *a1);
void sub_143bb8e30(struct s_143bb8e30_0 *a1);
void sub_143bb8e70(struct s_143bb8e70_0 *a1);

#ifdef __cplusplus
}
#endif
