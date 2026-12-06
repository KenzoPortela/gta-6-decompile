#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144226f40_32 s_140567160_44

#define FD_SLOTS_class_1465bd800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bd800_vtbl { FD_SLOTS_class_1465bd800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd800_vtbl) == 112, "");
#define FD_SLOTS_class_1465b8020 FD_SLOTS_class_1465bd800
struct class_1465b8020_vtbl { FD_SLOTS_class_1465b8020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8020_vtbl) == 112, "");
#define FD_FIELDS_class_1465bd800 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645ab0 *f0x8_p; }; \
            uint8_t _pad_0x10[15]; \
            uint64_t f0x1f_64; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[2]; \
            uint8_t f0x26_8; \
            uint16_t f0x27_16; \
        }; \
    };
struct class_1465bd800 { union { struct class_1465bd800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd800 
#ifdef __cplusplus
int8_t sub_144226fc0(); struct class_1465bd800 * ctor(struct class_146645ab0 *a2); struct class_1465bd800 * deleting_dtor(uint32_t a2); uint64_t vf3(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd800) == 64, "");
#define FD_FIELDS_class_1465b8020 FD_FIELDS_class_1465bd800
struct class_1465b8020 { union { struct class_1465b8020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8020 
#ifdef __cplusplus
struct class_1465b8020 * ctor(struct class_146645ab0 *a2); struct class_1465b8020 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8020) == 64, "");
struct s_144226fc0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[155];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[242];
    uint8_t f0x192_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144226fc0_32) == 403, "");
#define s_144226fc0_0 class_1465bd800

struct class_1465b8020;
struct class_1465bd800;

extern const uint8_t g_1465b8020[];
extern const uint8_t g_1465bd800[];


#ifdef __cplusplus
}
#endif
