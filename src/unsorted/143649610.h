#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d390 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d390_vtbl { FD_SLOTS_class_14647d390 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d390_vtbl) == 24, "");
#define FD_FIELDS_class_14647d390 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14647d390 { union { struct class_14647d390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d390 
#ifdef __cplusplus
struct class_14647d390 * ctor(); void vf1(uint64_t a2, struct s_1402018a0_1 *a3, struct s_14004dc20_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d390) == 24, "");

struct class_14647d390;

extern const uint8_t g_14647d390[];

struct class_14647d390 *sub_143649610(void);
void sub_143649640(uint64_t a1, struct class_14647d390 *a2);

#ifdef __cplusplus
}
#endif
