#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146377890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146377890_vtbl { FD_SLOTS_class_146377890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146377890_vtbl) == 32, "");
#define FD_FIELDS_class_146377890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[76]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint64_t f0x1c_64; \
            uint8_t _pad1_0x24[76]; \
            uint64_t f0x70_64; \
        }; \
    };
struct class_146377890 { union { struct class_146377890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146377890 
#ifdef __cplusplus
struct class_146377890 * ctor(); struct class_146377890 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146377890) == 120, "");

struct class_146377890;

extern const uint8_t g_146377890[];


#ifdef __cplusplus
}
#endif
