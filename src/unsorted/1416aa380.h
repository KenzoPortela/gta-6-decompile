#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632bb80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632bb80_vtbl { FD_SLOTS_class_14632bb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632bb80_vtbl) == 48, "");
#define FD_FIELDS_class_14632bb80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[568]; \
            uint32_t f0x240_32; \
            uint32_t f0x244_32; \
            uint64_t f0x248_64; \
            uint8_t _pad_0x250[8]; \
            uint64_t f0x258_64; \
            uint32_t f0x260_32; \
            uint8_t _pad_0x264[28]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[602]; \
            uint16_t f0x262_16; \
        }; \
    };
struct class_14632bb80 { union { struct class_14632bb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632bb80 
#ifdef __cplusplus
struct class_14632bb80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632bb80) == 640, "");

struct class_14632bb80;
struct class_1463536a0;

extern const uint8_t g_14632bb80[];
extern const uint8_t g_1463536a0[];


#ifdef __cplusplus
}
#endif
