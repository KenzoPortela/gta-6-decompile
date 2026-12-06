#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146640b08 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146640b08_vtbl { FD_SLOTS_class_146640b08 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640b08_vtbl) == 16, "");
#define FD_SLOTS_class_146648bd8 FD_SLOTS_class_146640b08
struct class_146648bd8_vtbl { FD_SLOTS_class_146648bd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648bd8_vtbl) == 16, "");
#define FD_FIELDS_class_146640b08 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[21]; \
            uint64_t f0x1d_64; \
        }; \
    };
struct class_146640b08 { union { struct class_146640b08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640b08 
#ifdef __cplusplus
struct class_146640b08 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640b08) == 37, "");
#define FD_FIELDS_class_146648bd8 FD_FIELDS_class_146640b08 \
    uint8_t _pad_0x25[3];
struct class_146648bd8 { union { struct class_146648bd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648bd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648bd8) == 40, "");

struct class_146648bd8;

extern const uint8_t g_146648bd8[];

struct class_146648bd8 *sub_144618850(void);

#ifdef __cplusplus
}
#endif
