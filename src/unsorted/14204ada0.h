#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204ada0_32 s_140001440_32
#define s_14204ada0_34 s_140002320_36

#define FD_SLOTS_class_146476cb0 \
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
    fn_t vf10;
struct class_146476cb0_vtbl { FD_SLOTS_class_146476cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476cb0_vtbl) == 88, "");
#define FD_FIELDS_class_146476cb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[4]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_146476cb0 { union { struct class_146476cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476cb0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146476cb0 * ctor(); struct class_146476cb0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476cb0) == 56, "");
struct s_14204ada0_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4584];
    uint32_t f0x1254_32;
    uint8_t _pad_0x1258[8];
    uint32_t f0x1260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204ada0_33) == 4708, "");

struct class_146476cb0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
