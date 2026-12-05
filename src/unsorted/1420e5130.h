#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e5130_32 s_140001440_32
#define s_1420e5130_33 s_1402772f0_35
#define s_1420e5130_35 s_1400df830_33

#define FD_SLOTS_class_146610550 \
    fn_t vf0; \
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
struct class_146610550_vtbl { FD_SLOTS_class_146610550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146610550_vtbl) == 88, "");
#define FD_FIELDS_class_146610550 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[1]; \
            uint8_t f0x16_8; \
            uint8_t _pad_0x17[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint16_t f0x14_16; \
        }; \
    };
struct class_146610550 { union { struct class_146610550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146610550 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146610550) == 24, "");
struct s_1420e5130_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[964];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e5130_34) == 1184, "");

struct class_146610550;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
