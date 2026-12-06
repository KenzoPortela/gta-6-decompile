#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495b670_0 s_140095400_0
#define s_14495b670_35 s_140096f50_37

struct s_14495b670_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b670_32) == 24, "");
struct s_14495b670_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b670_33) == 48, "");
struct s_14495b670_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b670_34) == 64, "");

struct s_140095400_0;

int32_t sub_14495b660(void *a1);
int8_t sub_14495b670(struct s_14495b670_0 *a1);

#ifdef __cplusplus
}
#endif
