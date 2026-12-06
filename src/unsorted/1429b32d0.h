#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429b3450_2 s_140c27880_0
#define s_1429b3650_2 s_140c27880_0
#define s_1429b3a10_2 s_140c27880_0
#define s_1429b3dd0_2 s_140c27880_0
#define s_1429b4190_2 s_140c27880_0
#define s_1429b4570_2 s_140c27880_0
#define s_1429b4780_2 s_140c27880_0
#define s_1429b4b60_2 s_140c27880_0
#define s_1429b4f40_2 s_140c27880_0
#define s_1429b5320_2 s_140c27880_0
#define s_1429b5700_2 s_140c27880_0
#define s_1429b5ae0_2 s_140c27880_0
#define s_1429b3650_1 s_140002320_34
#define s_1429b3650_32 s_140096f50_44
#define s_1429b3a10_1 s_140343e30_32
#define s_1429b3a10_32 s_140096f50_46
#define s_1429b3dd0_1 s_14047bc20_34
#define s_1429b3dd0_32 s_140150f90_33
#define s_1429b4190_1 s_14032ad40_34
#define s_1429b4190_32 s_14002eb40_45
#define s_1429b4780_1 s_140866cd0_0
#define s_1429b4780_32 s_1401513b0_33
#define s_1429b4b60_1 s_1408bad70_70
#define s_1429b4b60_32 s_140075fa0_32
#define s_1429b4d60_2 s_14193c070_32
#define s_1429b4f40_1 s_140050480_36
#define s_1429b4f40_32 s_140146de0_35
#define s_1429b5320_32 s_1405dd470_0
#define s_1429b5700_1 s_140581360_0
#define s_1429b5700_32 s_140490ae0_38
#define s_1429b5c50_2 s_140007b80_0
#define s_1429b5d10_2 s_140007b80_0

#define FD_SLOTS_class_14630c930 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630c930_vtbl { FD_SLOTS_class_14630c930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630c930_vtbl) == 32, "");
#define FD_FIELDS_class_14630c930 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630c930 { union { struct class_14630c930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630c930 
#ifdef __cplusplus
struct class_14630c930 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630c930) == 32, "");
struct s_1429b3850_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429b3850_2) == 92, "");
struct s_1429b3c10_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429b3c10_2) == 108, "");
struct s_1429b3fd0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64;
            uint16_t f0x78_16;
            uint16_t f0x7a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429b3fd0_2) == 124, "");
struct s_1429b4390_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429b4390_2) == 140, "");
struct s_1429b4980_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint64_t f0xd0_64;
            uint16_t f0xd8_16;
            uint16_t f0xda_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429b4980_2) == 220, "");
struct s_1429b5140_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint64_t f0xf0_64;
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429b5140_2) == 252, "");
struct s_1429b5320_1 {
    uint8_t _pad_0x0[264];
    uint16_t f0x108_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429b5320_1) == 266, "");
struct s_1429b5520_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[256];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            uint32_t f0x108_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429b5520_2) == 268, "");
struct s_1429b5900_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint16_t f0x11a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint32_t f0x118_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429b5900_2) == 284, "");

struct class_14630c8c0;
struct class_14630c930;
struct s_140c27880_0;
struct s_140002320_34;
struct s_140c27880_0;
struct s_1429b3850_2;
struct s_140343e30_32;
struct s_140c27880_0;
struct s_1429b3c10_2;
struct s_14047bc20_34;
struct s_140c27880_0;
struct s_1429b3fd0_2;
struct s_14032ad40_34;
struct s_140c27880_0;
struct s_1429b4390_2;
struct s_140c27880_0;
struct s_140866cd0_0;
struct s_140c27880_0;
struct s_1429b4980_2;
struct s_1408bad70_70;
struct s_140c27880_0;
struct s_14193c070_32;
struct s_140050480_36;
struct s_140c27880_0;
struct s_1429b5140_2;
struct s_1429b5320_1;
struct s_140c27880_0;
struct s_1429b5520_2;
struct s_140581360_0;
struct s_140c27880_0;
struct s_1429b5900_2;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;

extern const uint8_t g_14630c930[];

uint64_t sub_1429b3450(uint64_t a1, void *a2, struct s_1429b3450_2 *a3);
void sub_1429b3600(void *a1, uint16_t a2, void *a3);
uint64_t sub_1429b3650(uint64_t a1, struct s_1429b3650_1 *a2, struct s_1429b3650_2 *a3);
void sub_1429b3850(void *a1, uint64_t a2, struct s_1429b3850_2 *a3);
uint64_t sub_1429b3a10(uint64_t a1, struct s_1429b3a10_1 *a2, struct s_1429b3a10_2 *a3);
void sub_1429b3c10(void *a1, uint64_t a2, struct s_1429b3c10_2 *a3);
uint64_t sub_1429b3dd0(uint64_t a1, struct s_1429b3dd0_1 *a2, struct s_1429b3dd0_2 *a3);
void sub_1429b3fd0(void *a1, uint64_t a2, struct s_1429b3fd0_2 *a3);
uint64_t sub_1429b4190(uint64_t a1, struct s_1429b4190_1 *a2, struct s_1429b4190_2 *a3);
void sub_1429b4390(void *a1, uint64_t a2, struct s_1429b4390_2 *a3);
uint64_t sub_1429b4570(uint64_t a1, void *a2, struct s_1429b4570_2 *a3);
void sub_1429b4720(void *a1, uint16_t a2, void *a3);
uint64_t sub_1429b4780(uint64_t a1, struct s_1429b4780_1 *a2, struct s_1429b4780_2 *a3);
void sub_1429b4980(void *a1, uint64_t a2, struct s_1429b4980_2 *a3);
uint64_t sub_1429b4b60(uint64_t a1, struct s_1429b4b60_1 *a2, struct s_1429b4b60_2 *a3);
void sub_1429b4d60(void *a1, uint64_t a2, struct s_1429b4d60_2 *a3);
uint64_t sub_1429b4f40(uint64_t a1, struct s_1429b4f40_1 *a2, struct s_1429b4f40_2 *a3);
void sub_1429b5140(void *a1, uint64_t a2, struct s_1429b5140_2 *a3);
uint64_t sub_1429b5320(uint64_t a1, struct s_1429b5320_1 *a2, struct s_1429b5320_2 *a3);
void sub_1429b5520(void *a1, uint64_t a2, struct s_1429b5520_2 *a3);
uint64_t sub_1429b5700(uint64_t a1, struct s_1429b5700_1 *a2, struct s_1429b5700_2 *a3);
void sub_1429b5900(void *a1, uint64_t a2, struct s_1429b5900_2 *a3);
uint64_t class_14630c900__vf1(uint64_t a1, uint64_t a2, struct s_1429b5ae0_2 *a3);
void *sub_1429b5df0(void *a1);

#ifdef __cplusplus
}
#endif
