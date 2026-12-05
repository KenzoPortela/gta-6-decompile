#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145eda890_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2048];
            uint16_t f0x812_16;
            uint8_t f0x814_8;
            uint8_t _pad_0x815[1023];
            uint16_t f0xc14_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[15];
            uint32_t f0xf_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eda890_0) == 3094, "");

struct s_145eda890_0;

struct s_145eda890_0 *sub_145eda890(struct s_145eda890_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
