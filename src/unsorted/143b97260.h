#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c63130_0 s_143b97270_0

#define FD_SLOTS_class_146531508 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146531508_vtbl { FD_SLOTS_class_146531508 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531508_vtbl) == 16, "");
#define FD_FIELDS_class_146531508 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_146531508 { union { struct class_146531508_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146531508 
#ifdef __cplusplus
struct class_146531508 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146531508) == 40, "");
struct s_143b97270_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[22];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[22];
            uint16_t f0x42_16;
            uint8_t _pad1_0x44[22];
            uint16_t f0x5a_16;
            uint8_t _pad1_0x5c[22];
            uint16_t f0x72_16;
            uint8_t _pad1_0x74[22];
            uint16_t f0x8a_16;
            uint8_t _pad1_0x8c[22];
            uint16_t f0xa2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b97270_0) == 180, "");

struct class_146531508;
struct class_14659e650;
struct s_143b97270_0;
struct s_143b97270_0;

extern uint64_t g_146c21d08;
extern uint64_t g_146c23790;
extern uint8_t g_14929bad0[];

void sub_143b97260(void);
void sub_143b97270(struct s_143b97270_0 *a1);
struct class_14659e650 *class_146531508__vf1(void);
struct class_14659e650 *sub_143b97480(void);
struct s_145c63130_0 *sub_143b97490(void);
void sub_143b974c0(uint64_t a1, struct s_145c63130_0 *a2);
void sub_143b974d0(uint64_t a1, struct s_143b97270_0 *a2);

#ifdef __cplusplus
}
#endif
