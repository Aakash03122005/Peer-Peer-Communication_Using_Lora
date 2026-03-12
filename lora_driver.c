#include <linux/module.h>   // Needed for all kernel modules
#include <linux/kernel.h>   // Kernel logging functions
#include <linux/init.h>     // Macros for init and exit functions

// Function that runs when module is loaded
static int __init lora_init(void)
{
    printk(KERN_INFO "LoRa Driver Loaded Successfully\n");
    return 0;
}

// Function that runs when module is removed
static void __exit lora_exit(void)
{
    printk(KERN_INFO "LoRa Driver Removed\n");
}

// Register functions
module_init(lora_init);
module_exit(lora_exit);

// Module information
MODULE_LICENSE("GPL");
MODULE_AUTHOR("Your Name");
MODULE_DESCRIPTION("Basic LoRa Kernel Driver");
