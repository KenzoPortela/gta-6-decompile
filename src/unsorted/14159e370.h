#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159e370_32 s_140052c00_37

struct s_14159e370_1 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
    uint8_t _pad_0x358[56];
    uint32_t f0x390_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e370_1) == 916, "");
#define s_14159e370_0 class_1463b57f0

#define s_14159e370_0 class_1463b57f0
struct class_1463b57f0;
struct s_14159e370_1;

int8_t sub_14159e370(struct s_14159e370_0 *a1, struct s_14159e370_1 *a2);

#ifdef __cplusplus
}
#endif
