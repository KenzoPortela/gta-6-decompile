#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142994070_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[67];
            uint32_t f0x43_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142994070_0) == 71, "");

struct s_142994070_0;

struct s_142994070_0 *sub_142994030(void);
void sub_142994060(uint64_t a1, struct s_142994070_0 *a2);
struct s_142994070_0 *sub_142994070(struct s_142994070_0 *a1);

#ifdef __cplusplus
}
#endif
