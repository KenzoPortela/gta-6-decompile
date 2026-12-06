#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146690a38 \
    fn_t vf0; \
    fn_t vf1;
struct class_146690a38_vtbl { FD_SLOTS_class_146690a38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690a38_vtbl) == 16, "");
#define FD_SLOTS_class_146693ed8 FD_SLOTS_class_146690a38
struct class_146693ed8_vtbl { FD_SLOTS_class_146693ed8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693ed8_vtbl) == 16, "");
#define FD_FIELDS_class_146690a38 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146690a38 { union { struct class_146690a38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690a38 
#ifdef __cplusplus
struct class_146690a38 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690a38) == 16, "");
#define FD_FIELDS_class_146693ed8 FD_FIELDS_class_146690a38
struct class_146693ed8 { union { struct class_146693ed8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693ed8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693ed8) == 16, "");

struct class_146693ed8;

extern const uint8_t g_146693ed8[];

struct class_146693ed8 *sub_1448c6dd0(void);
void sub_1448c6e10(uint64_t a1, struct class_146693ed8 *a2);

#ifdef __cplusplus
}
#endif
