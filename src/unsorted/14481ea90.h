#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667fff0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14667fff0_vtbl { FD_SLOTS_class_14667fff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667fff0_vtbl) == 16, "");
#define FD_FIELDS_class_14667fff0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[112]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[60]; \
            uint32_t f0xc0_32; \
            uint8_t f0xc4_8; \
            uint8_t _pad_0xc5[11]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[123]; \
            uint32_t f0x83_32; \
        }; \
    };
struct class_14667fff0 { union { struct class_14667fff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667fff0 
#ifdef __cplusplus
struct class_14667fff0 * ctor(); struct class_14667fff0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667fff0) == 208, "");

struct class_14667fff0;

extern const uint8_t g_14667fff0[];

struct class_14667fff0 *sub_14481ea90(void);
void sub_14481eac0(uint64_t a1, struct class_14667fff0 *a2);

#ifdef __cplusplus
}
#endif
