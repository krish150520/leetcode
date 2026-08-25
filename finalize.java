class Test {
    void hey(){
        
    }
    
    protected void finalize() {
        System.out.println("Object is being destroyed");
    }

    public static void main(String[] args) {
        Test obj = new Test();

        obj = null;       

        System.gc();      
    }
}