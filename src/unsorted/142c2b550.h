#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14634c600_vtbl { FD_SLOTS_class_14634c600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c600_vtbl) == 48, "");
#define FD_FIELDS_class_14634c600 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14634c600 { union { struct class_14634c600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c600 
#ifdef __cplusplus
void vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c600) == 16, "");

struct class_14634c600;

extern const uint8_t g_14634c600[];

struct class_14634c600 *sub_142c2b550(void);

#ifdef __cplusplus
}
#endif
