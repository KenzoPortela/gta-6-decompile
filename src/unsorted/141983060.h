#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141983090_32 s_140001550_32
#define s_141983090_33 s_140003a10_33
#define s_141983090_34 s_140003fc0_33

#define FD_SLOTS_class_14619c420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619c420_vtbl { FD_SLOTS_class_14619c420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c420_vtbl) == 72, "");
#define FD_FIELDS_class_14619c420 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6];
struct class_14619c420 { union { struct class_14619c420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c420 
#ifdef __cplusplus
int8_t vf7(); struct class_14619c420 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c420) == 16, "");

struct class_14619c420;

extern const uint8_t g_14619c420[];

struct class_14619c420 *sub_141983060(void);

#ifdef __cplusplus
}
#endif
