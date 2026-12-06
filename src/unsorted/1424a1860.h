#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424a1860_32 s_1423ce480_1
#define s_1424a1860_33 s_1423ce480_1
#define s_1424a1d20_16 s_1412903c0_0
#define s_1424a1d60_1 s_1412903c0_0
#define s_1424a1e20_1 s_1424a1d80_1
#define s_1414a32a0_0 s_140117760_1
#define s_1414ea300_0 s_140323870_0
#define s_145a3cd00_0 s_1424a1860_0
#define s_145a3cdb0_0 s_14001b020_1

struct s_1424a1860_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[7];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[7];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[7];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[7];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[50];
            uint16_t f0x32_16;
            uint8_t _pad1_0x34[22];
            uint16_t f0x4a_16;
            uint8_t _pad1_0x4c[22];
            uint16_t f0x62_16;
            uint8_t _pad1_0x64[22];
            uint16_t f0x7a_16;
            uint8_t _pad1_0x7c[22];
            uint16_t f0x92_16;
            uint8_t _pad1_0x94[22];
            uint16_t f0xaa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a1860_0) == 172, "");
struct s_1424a1b70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a1b70_0) == 44, "");
struct s_1424a1bf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a1bf0_0) == 28, "");
struct s_1424a1d80_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a1d80_1) == 28, "");
struct s_1424a2010_1 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a2010_1) == 104, "");

struct class_14659e650;
struct s_140ddc690_0;
struct s_14144c560_0;
struct s_140117760_1;
struct s_140323870_0;
struct s_14151d0a0_0;
struct s_14151d0f0_0;
struct s_1424a1860_0;
struct s_1424a1b70_0;
struct s_1424a1bf0_0;
struct s_1412903c0_0;
struct s_1412903c0_0;
struct s_1424a1d80_1;
struct s_1424a1d80_1;
struct s_1424a2010_1;
struct s_1424a1860_0;
struct s_14001b020_1;

extern uint64_t g_1468a0028;
extern uint64_t g_1468a0128;
extern uint64_t g_1468a0458;
extern uint64_t g_1468a0690;
extern uint64_t g_1468a0758;
extern uint64_t g_1468a08a0;
extern uint64_t g_1468a0988;
extern uint64_t g_1468a0a68;
extern uint64_t g_1468a0b48;
extern uint64_t g_1468a0cb0;
extern uint64_t g_1468a0e40;
extern uint64_t g_1468a0e98;
extern uint64_t g_1468a0ee8;

void sub_1424a1860(struct s_1424a1860_0 *a1);
void sub_1424a1b70(struct s_1424a1b70_0 *a1);
void sub_1424a1bf0(struct s_1424a1bf0_0 *a1);
struct s_145a3cd00_0 *sub_1424a1c40(void);
void sub_1424a1c70(uint64_t a1, struct s_145a3cd00_0 *a2);
void sub_1424a1c80(uint64_t a1, struct s_1424a1860_0 *a2);
struct class_14659e650 *sub_1424a1c90(void);
void *sub_1424a1ca0(void);
struct class_14659e650 *sub_1424a1cd0(void);
void *sub_1424a1ce0(void);
struct class_14659e650 *sub_1424a1d10(void);
struct s_1424a1d20_16 *sub_1424a1d20(void);
void sub_1424a1d60(uint64_t a1, struct s_1424a1d60_1 *a2);
void sub_1424a1d80(uint64_t a1, struct s_1424a1d80_1 *a2);
struct class_14659e650 *sub_1424a1e10(void);
void sub_1424a1e20(uint64_t a1, struct s_1424a1e20_1 *a2);
struct class_14659e650 *sub_1424a1e50(void);
struct s_1414a32a0_0 *sub_1424a1e60(void);
struct class_14659e650 *sub_1424a1e90(void);
struct class_14659e650 *sub_1424a1ea0(void);
struct s_1414ea300_0 *sub_1424a1eb0(void);
struct class_14659e650 *sub_1424a1ee0(void);
struct s_145a3cdb0_0 *sub_1424a1ef0(void);
void sub_1424a1f40(uint64_t a1, struct s_145a3cdb0_0 *a2);
struct class_14659e650 *sub_1424a1f80(void);
struct s_145a3cdb0_0 *sub_1424a1f90(void);
void sub_1424a1fc0(uint64_t a1, struct s_145a3cdb0_0 *a2);
struct class_14659e650 *sub_1424a1fd0(void);
struct s_14151d0a0_0 *sub_1424a1fe0(void);
void sub_1424a2010(uint64_t a1, struct s_1424a2010_1 *a2);
struct class_14659e650 *sub_1424a2070(void);
void *sub_1424a2080(void);
void sub_1424a20b0(uint64_t a1, struct s_1424a1bf0_0 *a2);
void sub_1424a20c0(uint64_t a1, struct s_14151d0f0_0 *a2);
struct class_14659e650 *sub_1424a20d0(void);
struct s_140ddc690_0 *sub_1424a20e0(void);
struct class_14659e650 *sub_1424a2110(void);
struct s_14144c560_0 *sub_1424a2120(void);
void sub_1424a2150(uint64_t a1, struct s_1424a1b70_0 *a2);

#ifdef __cplusplus
}
#endif
