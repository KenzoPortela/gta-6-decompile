#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142049aa0_32 s_140001440_32
#define s_142049aa0_33 s_140001440_33
#define s_142049aa0_34 s_140002320_36

#define FD_SLOTS_class_1464ece70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ece70_vtbl { FD_SLOTS_class_1464ece70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ece70_vtbl) == 24, "");
#define FD_FIELDS_class_1464ece70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464ece70 { union { struct class_1464ece70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ece70 
#ifdef __cplusplus
int8_t vf1(struct s_14004dc20_0 *a2, void *a3); struct class_1464ece70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ece70) == 16, "");

struct class_1464ece70;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
