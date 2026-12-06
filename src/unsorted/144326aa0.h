#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c52f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465c52f0_vtbl { FD_SLOTS_class_1465c52f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c52f0_vtbl) == 24, "");
#define FD_FIELDS_class_1465c52f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_1465c52f0 { union { struct class_1465c52f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c52f0 
#ifdef __cplusplus
int8_t vf1(struct s_14002dec0_36 *a2, struct s_144326ad0_2 *a3); struct class_1465c52f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c52f0) == 16, "");

struct class_1465c52f0;

struct class_1465c52f0 *sub_144326aa0(void);

#ifdef __cplusplus
}
#endif
