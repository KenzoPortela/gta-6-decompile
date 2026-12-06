#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d17430_0 s_140003fc0_0
#define s_142d17740_0 s_140003fc0_0
#define s_142d17740_1 s_140003fc0_0
#define s_142d178b0_16 s_142d178b0_1
#define s_142d178b0_32 s_142d178b0_1

#define FD_SLOTS_class_14641add0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_14641add0_vtbl { FD_SLOTS_class_14641add0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641add0_vtbl) == 24, "");
#define FD_FIELDS_class_14641add0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_14641add0 { union { struct class_14641add0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641add0 
#ifdef __cplusplus
struct class_14641add0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641add0) == 64, "");
struct s_142d166b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d166b0_32) == 64, "");
struct s_142d166b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d166b0_33) == 72, "");
struct s_142d178b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d178b0_0) == 16, "");
struct s_142d178b0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint64_t f0xe_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d178b0_1) == 22, "");

struct class_14641add0;
struct class_14641ade8;
struct class_14659e650;
struct s_1406298e0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_142d178b0_0;
struct s_142d178b0_1;

extern const uint8_t g_146376fa0[];
extern const uint8_t g_14641add0[];
extern uint64_t g_146a1e690;
extern uint64_t g_146a1e808;
extern uint64_t g_146a1ebb0;
extern uint64_t g_146b3db98;
extern uint64_t g_146b3dc58;
extern uint32_t g_147c3261c;
extern uint32_t g_147c3262c;
extern uint64_t g_147c32688;
extern uint16_t g_147c32692;

void sub_142d164a0(void);
void sub_142d16600(void);
struct class_14659e650 *sub_142d16620(void);
struct s_1406298e0_0 *sub_142d16630(void);
struct class_14659e650 *sub_142d16660(void);
struct class_14659e650 *sub_142d16670(void);
int8_t sub_142d16680(uint64_t a1, void *a2);
void sub_142d166a0(uint64_t a1, void *a2);
void sub_142d166b0(void *a1);
void sub_142d17430(struct s_142d17430_0 *a1);
struct class_14659e650 *class_14641ade8__vf1(void);
struct class_14659e650 *class_14641add0__vf1(void);
struct s_142d17740_0 *sub_142d17740(struct s_142d17740_0 *a1, struct s_142d17740_1 *a2);
void sub_142d178b0(struct s_142d178b0_0 *a1, struct s_142d178b0_1 *a2, void *a3);
void sub_142d18180(void *a1);

#ifdef __cplusplus
}
#endif
