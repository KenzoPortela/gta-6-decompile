#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cd08 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671cd08_vtbl { FD_SLOTS_class_14671cd08 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd08_vtbl) == 16, "");
#define FD_FIELDS_class_14671cd08 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14671cd08 { union { struct class_14671cd08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cd08 
#ifdef __cplusplus
struct class_14671cd08 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd08) == 16, "");

struct class_14671cd08;

extern const uint8_t g_14671cd08[];

struct class_14671cd08 *sub_144ca7da0(void);
void sub_144ca7dd0(uint64_t a1, struct class_14671cd08 *a2);

#ifdef __cplusplus
}
#endif
