#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ec30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633ec30_vtbl { FD_SLOTS_class_14633ec30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ec30_vtbl) == 40, "");
#define FD_FIELDS_class_14633ec30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_14633ec30 { union { struct class_14633ec30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ec30 
#ifdef __cplusplus
struct class_14633ec30 * ctor(); struct class_14633ec30 * deleting_dtor(uint32_t a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ec30) == 48, "");

struct class_14633ec30;

extern const uint8_t g_14633ec30[];

struct class_14633ec30 *sub_142bebc30(void);
void sub_142bebc60(uint64_t a1, struct class_14633ec30 *a2);

#ifdef __cplusplus
}
#endif
