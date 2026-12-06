#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647e890_vtbl { FD_SLOTS_class_14647e890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e890_vtbl) == 56, "");
#define FD_FIELDS_class_14647e890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14647e890 { union { struct class_14647e890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e890 
#ifdef __cplusplus
struct class_14647e890 * ctor(); struct s_140001440_32 * vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e890) == 24, "");

struct class_14647e890;

struct class_14647e890 *sub_14363ec20(void);

#ifdef __cplusplus
}
#endif
