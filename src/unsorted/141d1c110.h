#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d1c170_32 s_140002320_36
#define s_141d1c170_33 s_1400019e0_34

#define FD_SLOTS_class_146659760 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146659760_vtbl { FD_SLOTS_class_146659760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146659760_vtbl) == 48, "");
#define FD_FIELDS_class_146659760 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[18]; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint16_t f0x4c_16; \
            uint8_t _pad_0x4e[2]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[18]; \
            uint64_t f0x6c_64; \
            uint16_t f0x74_16; \
            uint8_t _pad_0x76[2]; \
            uint64_t f0x78_64;  \
            uint16_t f0x80_16; \
            uint8_t _pad_0x82[18]; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint16_t f0x9c_16; \
            uint8_t _pad_0x9e[2]; \
            uint64_t f0xa0_64;  \
            uint16_t f0xa8_16; \
            uint8_t _pad_0xaa[18]; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint16_t f0xc4_16; \
            uint8_t _pad_0xc6[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[60]; \
            uint64_t f0x44_64; \
            uint8_t _pad1_0x4c[72]; \
            uint64_t f0x94_64; \
            uint8_t _pad1_0x9c[32]; \
            uint64_t f0xbc_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[184]; \
            uint64_t f0xc0_64; \
        }; \
    };
struct class_146659760 { union { struct class_146659760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146659760 
#ifdef __cplusplus
struct class_146659760 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146659760) == 200, "");
struct s_141d1c170_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[192];
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[3];
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[11];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[15];
            uint32_t f0xf8_32;
            uint8_t f0xfc_8;
            uint8_t _pad_0xfd[83];
            uint8_t f0x150_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint32_t f0xc8_32;
            uint8_t _pad1_0xcc[12];
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1c170_0) == 337, "");
struct s_141d1c170_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[32];
    uint32_t f0xc8_32;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1c170_34) == 205, "");
struct s_141d1c170_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[48];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1c170_35) == 224, "");
struct s_141d1c170_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[328];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1c170_36) == 337, "");

struct class_146714550;
struct s_141d1c170_0;

extern const uint8_t g_146659730[];
extern const uint8_t g_146659800[];
extern const uint8_t g_146659860[];
extern const uint8_t g_146659890[];
extern const uint8_t g_146659930[];
extern const uint8_t g_14665a270[];
extern const uint8_t g_14665a2d0[];
extern const uint8_t g_14665a300[];
extern const uint8_t g_14665a330[];
extern const uint8_t g_14665a360[];
extern const uint8_t g_14665a390[];
extern const uint8_t g_14665a3c0[];
extern const uint8_t g_14665a3f0[];

uint64_t sub_141d1c170(struct s_141d1c170_0 *a1);

#ifdef __cplusplus
}
#endif
