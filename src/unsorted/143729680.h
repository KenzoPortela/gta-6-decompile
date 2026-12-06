#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464eccd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464eccd0_vtbl { FD_SLOTS_class_1464eccd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464eccd0_vtbl) == 24, "");
#define FD_FIELDS_class_1464eccd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464eccd0 { union { struct class_1464eccd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464eccd0 
#ifdef __cplusplus
int8_t vf1(struct s_14004dc20_0 *a2, void *a3); struct class_1464eccd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464eccd0) == 16, "");

struct class_1464eccd0;

extern const uint8_t g_1464eccd0[];

struct class_1464eccd0 *sub_143729680(void);
void sub_1437296b0(uint64_t a1, struct class_1464eccd0 *a2);

#ifdef __cplusplus
}
#endif
