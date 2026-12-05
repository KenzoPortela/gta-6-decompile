#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a35b80_0 s_1400095a0_32

struct s_145a35af0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a35af0_32) == 16, "");
struct s_145a35af0_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a35af0_33) == 168, "");
struct s_145a35b80_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a35b80_1) == 12, "");

struct s_1400095a0_32;
struct s_145a35b80_1;

void sub_145a35af0(void *a1);
void sub_145a35b80(struct s_145a35b80_0 *a1, struct s_145a35b80_1 *a2);

#ifdef __cplusplus
}
#endif
