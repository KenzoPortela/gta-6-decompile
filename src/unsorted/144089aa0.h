#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465a3b40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465a3b40_vtbl { FD_SLOTS_class_1465a3b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3b40_vtbl) == 24, "");
#define FD_FIELDS_class_1465a3b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465a3b40 { union { struct class_1465a3b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3b40 
#ifdef __cplusplus
struct class_1465a28b0 * vf1(); struct class_1465a3b40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3b40) == 24, "");

struct class_1465a3b40;

extern const uint8_t g_1465a3b40[];

struct class_1465a3b40 *sub_144089aa0(void);
void sub_144089ae0(uint64_t a1, struct class_1465a3b40 *a2);

#ifdef __cplusplus
}
#endif
