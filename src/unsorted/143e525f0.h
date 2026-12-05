#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655cd00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655cd00_vtbl { FD_SLOTS_class_14655cd00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd00_vtbl) == 16, "");
#define FD_FIELDS_class_14655cd00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_14655cd00 { union { struct class_14655cd00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cd00 
#ifdef __cplusplus
struct class_14655cd00 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd00) == 40, "");

struct class_14655cd00;

extern const uint8_t g_14655cd00[];

void sub_143e525f0(uint64_t a1, struct class_14655cd00 *a2);

#ifdef __cplusplus
}
#endif
