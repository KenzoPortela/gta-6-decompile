#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403c9020_0 s_140008d40_0

#define FD_SLOTS_class_146625a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625a50_vtbl { FD_SLOTS_class_146625a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625a50_vtbl) == 48, "");
#define FD_FIELDS_class_146625a50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[5]; \
            uint8_t f0x17_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146625a50 { union { struct class_146625a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625a50 
#ifdef __cplusplus
struct class_146625a50 * deleting_dtor(uint32_t a2); uint64_t vf4(struct class_1464de9c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625a50) == 24, "");

struct class_146625a50;
struct s_140008d40_0;
#define s_1415be210_0 class_1464de9c0
struct class_1464de9c0;

uint64_t sub_141422bc0(struct s_1415be210_0 *a1, struct s_1403c9020_0 *a2);

#ifdef __cplusplus
}
#endif
