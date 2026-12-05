#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419eee10_0 s_140003fc0_0
#define s_1419ef000_1 s_1410be730_0

struct s_1419ef000_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ef000_0) == 24, "");

struct s_140003fc0_0;
struct s_1419ef000_0;
struct s_1410be730_0;

void sub_1419eee10(struct s_1419eee10_0 *a1, uint32_t a2);
void sub_1419ef000(struct s_1419ef000_0 *a1, struct s_1419ef000_1 *a2);

#ifdef __cplusplus
}
#endif
