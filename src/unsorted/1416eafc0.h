#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416eb940_0 s_140c14570_0
#define s_1416eb500_0 s_141509810_0
#define s_1416eb180_0 s_1407b2630_32
#define s_1416eb300_32 s_1400682f0_33
#define s_1416eb500_32 s_140001550_32
#define s_1416eb680_32 s_140001550_32
#define s_1416eb680_34 s_1416eb500_33
#define s_1416eb680_35 s_1416eb500_34
#define s_1416eb940_32 s_140001550_32
#define s_1416eb940_33 s_1415097b0_1
#define s_1416eb940_34 s_1416eb500_33
#define s_1416eb940_36 s_140307320_34
#define s_1416eb940_37 s_140aede00_36
#define s_1416eb940_39 s_1416eb500_34
#define s_1416eb940_40 s_1401004e0_37
#define s_1416ebf90_32 s_140001550_32
#define s_1416ebf90_33 s_140001550_33
#define s_1416ebf90_35 s_140307320_34
#define s_1416ebf90_36 s_140aede00_36
#define s_1416ebf90_37 s_1401004e0_37
#define s_1416ebf90_38 s_1400df830_33
#define s_1416ebf90_39 s_140323870_0
#define s_1416ebf90_40 s_1416eb500_34
#define s_1416ebf90_42 s_140032520_53
#define s_1416ebf90_43 s_140032520_53
#define s_1416ebf90_44 s_140323870_0

struct s_1416eb0f0_0 {
    uint8_t _pad_0x0[77892];
    uint32_t f0x13044_32;
    uint32_t f0x13048_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb0f0_0) == 77900, "");
struct s_1416eb220_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb220_0) == 16, "");
struct s_1416eb220_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[40];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint8_t f0x90_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb220_32) == 145, "");
struct s_1416eb300_0 {
    uint8_t _pad_0x0[78096];
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb300_0) == 78098, "");
struct s_1416eb3e0_0 {
    uint8_t _pad_0x0[78064];
    uint32_t f0x130f0_32;
    uint8_t _pad_0x130f4[4];
    uint64_t f0x130f8_64;
    uint8_t _pad_0x13100[72188];
    uint32_t f0x24afc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb3e0_0) == 150272, "");
struct s_1416eb500_33 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb500_33) == 4544, "");
struct s_1416eb500_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb500_34) == 78098, "");
struct s_1416eb680_0 {
    uint8_t _pad_0x0[150216];
    uint32_t f0x24ac8_32;
    uint32_t f0x24acc_32;
    uint64_t f0x24ad0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb680_0) == 150232, "");
struct s_1416eb680_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb680_33) == 20, "");
struct s_1416eb940_35 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb940_35) == 78098, "");
struct s_1416eb940_38 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb940_38) == 72, "");
struct s_1416ebf90_0 {
    uint8_t _pad_0x0[77904];
    uint32_t f0x13050_32;
    uint8_t _pad_0x13054[4];
    uint64_t f0x13058_64;
    uint8_t _pad_0x13060[80];
    uint32_t f0x130b0_32;
    uint8_t _pad_0x130b4[4];
    uint64_t f0x130b8_64;
    uint8_t _pad_0x130c0[72236];
    uint32_t f0x24aec_32;
    uint64_t f0x24af0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ebf90_0) == 150264, "");
struct s_1416ebf90_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ebf90_34) == 78098, "");
struct s_1416ebf90_41 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ebf90_41) == 16, "");

struct s_1416eb0f0_0;
struct s_1407b2630_32;
struct s_1416eb220_0;
struct s_1416eb300_0;
struct s_1416eb3e0_0;
struct s_141509810_0;
struct s_1416eb680_0;
struct s_140c14570_0;
struct s_1416ebf90_0;

extern uint8_t g_147bc4ffd;
extern uint64_t g_147bc5018;
extern uint16_t g_147bc5028;
extern uint16_t g_147bc502a;
extern uint16_t g_147bc502e;
extern uint64_t g_147bc5030;
extern uint16_t g_147bc5040;
extern uint16_t g_147bc5042;
extern uint16_t g_147bc5044;
extern uint16_t g_147bc5046;

void sub_1416eafc0(struct s_1416eb0f0_0 *a1);
void sub_1416eb0f0(struct s_1416eb0f0_0 *a1);
void sub_1416eb180(struct s_1416eb180_0 *a1);
void sub_1416eb220(struct s_1416eb220_0 *a1);
void sub_1416eb300(struct s_1416eb300_0 *a1);
void sub_1416eb3e0(struct s_1416eb3e0_0 *a1);
void sub_1416eb500(struct s_1416eb500_0 *a1);
void sub_1416eb680(struct s_1416eb680_0 *a1);
void sub_1416eb940(struct s_1416eb940_0 *a1);
void sub_1416ebf90(struct s_1416ebf90_0 *a1);

#ifdef __cplusplus
}
#endif
