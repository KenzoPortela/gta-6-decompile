#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cc0550_32 s_14002cd70_0

struct s_145cc0550_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc0550_0) == 32, "");
#define s_145cc0550_1 class_146208640

struct s_145cc0550_0;
#define s_145cc0550_1 class_146208640
struct class_146208640;

void sub_145cc0550(struct s_145cc0550_0 *a1, struct s_145cc0550_1 *a2);

#ifdef __cplusplus
}
#endif
