#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647c190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647c190_vtbl { FD_SLOTS_class_14647c190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c190_vtbl) == 56, "");
#define FD_FIELDS_class_14647c190 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14647c190 { union { struct class_14647c190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c190 
#ifdef __cplusplus
struct class_14647c190 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c190) == 48, "");

struct class_14647c190;

struct class_14647c190 *sub_14364f050(void);

#ifdef __cplusplus
}
#endif
