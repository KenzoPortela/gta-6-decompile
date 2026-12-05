#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141914140_0 s_141913ee0_32
#define s_141913ee0_33 s_1400095e0_32
#define s_141913ee0_34 s_1400095e0_32
#define s_141914140_32 s_14006dc20_33
#define s_1419141e0_0 s_141914140_32
#define s_1419141e0_1 s_141914140_32
#define s_1419141f0_32 s_140026830_32
#define s_1419141f0_33 s_140026830_32
#define s_141914280_1 s_140143bb0_42
#define s_141914440_0 s_140014250_32
#define s_1419144f0_32 s_1400262f0_0

#define FD_SLOTS_class_1461958e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461958e0_vtbl { FD_SLOTS_class_1461958e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461958e0_vtbl) == 48, "");
#define FD_FIELDS_class_1461958e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t _pad_0xe[18]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_1461958e0 { union { struct class_1461958e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461958e0 
#ifdef __cplusplus
struct class_1461958e0 * deleting_dtor(uint32_t a2); void vf4(struct s_140143bb0_42 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461958e0) == 40, "");
struct s_141913ee0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141913ee0_32) == 48, "");
struct s_141914240_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[1];
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914240_1) == 75, "");
struct s_141914310_0 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914310_0) == 344, "");
struct s_1419144f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419144f0_0) == 73, "");

struct class_1461950e0;
struct class_1461958e0;
struct s_141913ee0_32;
struct s_14006dc20_33;
struct s_14006dc20_33;
struct s_141914240_1;
struct s_140143bb0_42;
struct s_141914310_0;
struct s_140014250_32;

extern const uint8_t g_1461950e0[];
extern uint8_t g_14ab7a319;

void sub_141913ee0(void);
void sub_141914140(struct s_141914140_0 *a1, uint16_t a2, uint8_t a3);
void sub_1419141e0(struct s_1419141e0_0 *a1, struct s_1419141e0_1 *a2);
void *sub_1419141f0(uint32_t a1);
void sub_141914310(struct s_141914310_0 *a1, void *a2);
void sub_141914440(struct s_141914440_0 *a1, void *a2);
void sub_1419144f0(struct class_1461950e0 *self, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
