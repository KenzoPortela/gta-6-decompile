#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b78790_0 s_140003fc0_0

#define FD_SLOTS_class_146335898 \
    fn_t vf0; \
    fn_t vf1;
struct class_146335898_vtbl { FD_SLOTS_class_146335898 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335898_vtbl) == 16, "");
#define FD_FIELDS_class_146335898
struct class_146335898 { union { struct class_146335898_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335898 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335898) == 8, "");

struct class_146335898;
struct class_14659e650;
struct s_140003fc0_0;

extern const uint8_t g_146335898[];
extern uint64_t g_1469bb2e8;
extern uint64_t g_1469bb308;

void sub_142b78780(uint64_t a1, void *a2);
void sub_142b78790(struct s_142b78790_0 *a1);
struct class_146335898 *sub_142b78800(void);
void sub_142b78830(uint64_t a1, struct class_146335898 *a2);
struct class_14659e650 *class_146335898__vf1(void);
struct class_14659e650 *sub_142b78850(void);
void sub_142b78860(uint64_t a1, struct s_142b78790_0 *a2);

#ifdef __cplusplus
}
#endif
