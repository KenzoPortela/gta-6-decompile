#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462e74b8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462e74b8_vtbl { FD_SLOTS_class_1462e74b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e74b8_vtbl) == 24, "");
#define FD_FIELDS_class_1462e74b8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1462e74b8 { union { struct class_1462e74b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e74b8 
#ifdef __cplusplus
struct class_1462e74b8 * ctor(); struct class_1462e74b8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e74b8) == 32, "");
#define s_141442b10_32 class_146628a10

struct class_1462e74b8;

extern uint64_t g_14999f110;

struct class_1462e74b8 *sub_141442b10(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
