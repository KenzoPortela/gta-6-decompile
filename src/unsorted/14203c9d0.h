#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203c9d0_2 s_1402018a0_1

#define FD_SLOTS_class_1464838b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464838b0_vtbl { FD_SLOTS_class_1464838b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464838b0_vtbl) == 24, "");
#define FD_FIELDS_class_1464838b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464838b0 { union { struct class_1464838b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464838b0 
#ifdef __cplusplus
void vf1(uint64_t a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464838b0) == 16, "");

struct class_1464838b0;
struct s_1402018a0_1;


#ifdef __cplusplus
}
#endif
