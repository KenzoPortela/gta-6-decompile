#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141452f50_32 s_140001440_32
#define s_141452f50_33 s_140001830_35
#define s_141453080_1 s_140001550_33

struct s_141452f50_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[76];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452f50_0) == 176, "");
#define s_141453080_0 class_1465a9a80

struct s_141452f50_0;
#define s_141453080_0 class_1465a9a80
struct class_1465a9a80;
struct s_140001550_33;

void sub_141452f50(struct s_141452f50_0 *a1);
void sub_141453080(struct s_141453080_0 *a1, struct s_141453080_1 *a2);

#ifdef __cplusplus
}
#endif
